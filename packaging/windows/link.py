import os, re, shutil, subprocess, sys

sys.dont_write_bytecode = True
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import structcalls

SYSTEM = ('kernel32', 'user32', 'gdi32', 'winmm', 'advapi32', 'shell32', 'ole32', 'ws2_32', 'msvcrt', 'ucrt', 'ucrtbase',
          'mingw32', 'mingwex', 'winpthread')
KEEP = {'main', 'WinMain', 'wmain', 'DllMain', '_tls_index', '_fltused', '__main'}
FORMATTED = ('__mingw_printf', '__mingw_fprintf', '__mingw_sprintf', '__mingw_snprintf', '__mingw_vprintf', '__mingw_vfprintf',
             '__mingw_vsprintf', '__mingw_vsnprintf')

def run(cmd):
    return subprocess.run(cmd, check=True, capture_output=True, text=True).stdout

def symbols(nm, paths):
    out, cur = {}, None
    for i in range(0, len(paths), 200):
        chunk = paths[i:i + 200]
        for line in run([nm, '-g', '-P', '-A', *chunk]).splitlines():
            path, rest = line.split(': ', 1)
            name, kind = rest.split()[:2]
            out.setdefault(path, []).append((name, kind))
    return out

def plain(name):
    for p in ('__imp_', 'lom_emu_', 'lom_fmt_', '__mingw_'):
        if name.startswith(p):
            name = name[len(p):]
    return name

def platform_crt(syms, system):
    for p, s in syms.items():
        defined = {n for n, k in s if k not in 'Uw'}
        if 'lom_crt_vsprintf' in defined:
            return p, {plain(n): n for n in defined if plain(n) in system}
    return None, {}

def misbound(objs, syms, tables, ours):
    bad = []
    for p in objs:
        for n, k in syms.get(p, ()):
            to = tables.get(p, {}).get(n, n)
            want = ours.get(plain(to))
            if k == 'U' and want and to not in (want, '__imp_' + want):
                bad.append('%s: %s binds to %s, not the platform %s' % (p, n, to, want))
    return bad

def expand(args):
    for a in args:
        if a.startswith('@') and os.path.isfile(a[1:]):
            yield from expand(x.strip('"') for x in open(a[1:]).read().split())
        else:
            yield a

def main():
    tc, keep_obj, cmd = sys.argv[1], sys.argv[2], sys.argv[3:]
    args = list(expand(cmd[1:]))
    nm, objcopy = os.path.join(tc, 'bin', 'llvm-nm'), os.path.join(tc, 'bin', 'llvm-objcopy')
    if any(a.endswith('objects.a') for a in args):
        sys.exit('link.py: the object files must be on the link line, not in an archive')
    objs = [a for a in args if a.endswith(('.obj', '.o')) and os.path.isfile(a)]
    syms = symbols(nm, objs)
    system = set()
    libdir = os.path.join(tc, 'x86_64-w64-mingw32', 'lib')
    for lib in SYSTEM:
        p = os.path.join(libdir, 'lib%s.a' % lib)
        if os.path.isfile(p):
            for line in subprocess.run([nm, '-g', '-P', '--defined-only', p], capture_output=True, text=True).stdout.splitlines():
                f = line.split()
                if len(f) > 1:
                    system.add(f[0])
    ours = {n for p, s in syms.items() for n, k in s if k not in 'Uw' and keep_obj not in p}
    clash = sorted((ours & system) - KEEP)
    renames = {n: 'lom_emu_' + n for n in clash}
    formats = {n: 'lom_fmt_' + n[len('__mingw_'):] for n in FORMATTED}
    stage = os.path.abspath('lom_stage_' + os.path.basename(cmd[cmd.index('-o') + 1]))
    shutil.rmtree(stage, ignore_errors=True)
    os.makedirs(stage)
    moved, tables = {}, {}
    here = os.path.dirname(os.path.abspath(__file__))
    build = os.getcwd() if os.path.isfile('compile_commands.json') else os.path.dirname(os.getcwd())
    calls, thunks = structcalls.redirects(build, syms)
    provider, ours_crt = platform_crt(syms, system)
    ours_crt = {b: renames.get(n, n) for b, n in ours_crt.items()}
    clients = [p for p in objs if keep_obj not in p and p != provider]
    for i, p in enumerate(objs):
        if keep_obj in p:
            continue
        table = {n: renames[n] for n, _ in syms.get(p, ()) if n in renames}
        table.update({n: formats[n] for n, k in syms.get(p, ()) if n in formats and k == 'U'})
        if '/platform/' not in p or '/platform/src/native/' in p:
            table.update({n: '__imp_' + renames[n[6:]] for n, _ in syms.get(p, ()) if n.startswith('__imp_') and n[6:] in renames})
        table.update(calls.get(p, {}))
        if p != provider:
            table.update({n: ('__imp_' if n.startswith('__imp_') else '') + ours_crt[plain(n)]
                          for n, k in syms.get(p, ()) if k == 'U' and plain(n) in ours_crt})
        tables[p] = table
        if not table:
            continue
        lst, out = os.path.join(stage, '%d.syms' % i), os.path.join(stage, '%d%s' % (i, os.path.splitext(p)[1]))
        open(lst, 'w').write(''.join('%s %s\n' % x for x in sorted(table.items())))
        run([objcopy, '--redefine-syms=' + lst, p, out])
        moved[p] = out
    bad = misbound(clients, syms, tables, ours_crt)
    if bad:
        sys.exit('link.py: CRT names the platform provides are bound elsewhere\n' + '\n'.join(bad))
    open('lom_renamed.txt', 'w').write('\n'.join(clash) + '\n')
    args = [moved.get(a, a) for a in args]
    glue = os.path.join(stage, 'structcalls.obj')
    structcalls.assemble(thunks, cmd[0], os.path.join(here, '..', '..', 'game', 'tools'), glue)
    args.insert(args.index(next(a for a in args if a.endswith(('.obj', '.o')))), glue)
    args = ['--target=x86_64-w64-mingw32' if a.startswith('--target=') else a for a in args]
    rsp = os.path.join(stage, 'link.rsp')
    open(rsp, 'w').write('\n'.join('"%s"' % a.replace('\\', '\\\\').replace('"', '\\"') for a in args))
    sys.exit(subprocess.run([cmd[0], '@' + rsp]).returncode)

if __name__ == '__main__':
    main()
