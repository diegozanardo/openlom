import json, os, re, shlex, subprocess, sys
from concurrent.futures import ThreadPoolExecutor

LINE = re.compile(r'^(define|declare)\b([^@\n]*)@("[^"\n]*"|[\w.$]+)\((.*)$', re.M)
CALL = re.compile(r'\b(?:call|invoke)\b([^@\n]*)@("[^"\n]*"|[\w.$]+)\((.*)$', re.M)

def split(s):
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch in '([{<':
            depth += 1
        elif ch in ')]}>':
            if not depth:
                break
            depth -= 1
        if ch == ',' and not depth:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    return out + [cur] if cur.strip() else out

def kind(p):
    p = p.strip()
    if p == '...':
        return '.'
    if 'byval(' in p or ('dead_on_return' in p and 'dereferenceable' not in p):
        return 'S'
    t = p.split()[0]
    if t in ('ptr', 'i64'):
        return 'w'
    if t in ('float', 'double'):
        return 'f'
    return 'n'

def shape(params):
    return ''.join(map(kind, split(params)))

def commands(build):
    out = {}
    for e in json.load(open(os.path.join(build, 'compile_commands.json'))):
        a = shlex.split(e['command'])
        obj = os.path.normpath(os.path.join(e['directory'], a[a.index('-o') + 1]))
        out[obj] = (e['directory'], a, e['file'])
    return out

def shapes(entry):
    directory, a, source = entry
    i = a.index('-o')
    a = [x for x in a[:i] + a[i + 2:] if x not in ('-c', '-g')] + ['-S', '-emit-llvm', '-g0', '-o', '-']
    ir = subprocess.run(a, check=True, capture_output=True, text=True, cwd=directory).stdout
    defined = {m[3].strip('"'): shape(m[4]) for m in LINE.finditer(ir) if m[1] == 'define' and 'internal' not in m[2]}
    used = {}
    for m in CALL.finditer(ir):
        used.setdefault(m[2].strip('"'), set()).add(shape(m[3]))
    return source, defined, used

def needs(caller, callee):
    if '.' in caller + callee:
        return None
    if caller.count('S') or callee.count('S'):
        return 'struct' if caller != callee and ('S' in caller) != ('S' in callee) else None
    if any(c == 'n' and d == 'w' for c, d in zip(caller, callee)):
        return 'width'
    return None

def redirects(build, syms):
    db = commands(build)
    want = {}
    for p in syms:
        key = os.path.normpath(os.path.abspath(p))
        if key in db and db[key][2].endswith(('.c', '.cpp')):
            want[p] = db[key]
    with ThreadPoolExecutor(int(os.environ.get('LOM_JOBS', '4'))) as pool:
        got = dict(zip(want, pool.map(shapes, want.values())))
    defined = {}
    for source, d, used in got.values():
        defined.update(d)
    renames, thunks, bad = {}, {}, []
    for p, (source, own, used) in got.items():
        for n, forms in used.items():
            if n not in defined:
                continue
            callee = defined[n]
            wrong = {f: needs(f, callee) for f in forms}
            if not any(wrong.values()):
                continue
            if len(forms) != 1 or n in own:
                bad.append('%s: %s defined %s, called %s' % (source, n, callee, ' '.join(sorted(forms))))
                continue
            form = next(iter(forms))
            name = 'lom_w64call_%s_%s' % (form, n)
            renames.setdefault(p, {})[n] = name
            thunks[name] = (n, form, callee, wrong[form])
    if bad:
        sys.exit('structcalls: these calls cannot be redirected\n' + '\n'.join(sorted(bad)))
    return renames, thunks

def widen(name, target, caller, callee):
    out = ['.globl %s' % name, '%s:' % name]
    for i, (c, d) in enumerate(zip(caller, callee)):
        if c == 'n' and d == 'w':
            if i < 4:
                out.append('  mov %s, %s' % (('ecx', 'edx', 'r8d', 'r9d')[i], ('ecx', 'edx', 'r8d', 'r9d')[i]))
            else:
                out.append('  mov dword ptr [rsp + %d], 0' % (8 + i * 8 + 4))
    return out + ['  jmp %s' % target]

def assemble(thunks, clang, portsrc, out):
    sys.path.insert(0, portsrc)
    from portsrc import abithunks
    text, sigs, lines = '', {}, ['.intel_syntax noprefix', '.text']
    for name, (target, caller, callee, why) in sorted(thunks.items()):
        if why == 'width':
            lines += widen(name, target, caller, callee)
        else:
            text += '.globl %s\n%s:\n  b _%s\n' % (name, name, target)
            sigs[name] = (''.join('i' if c in 'wn' else c for c in caller), ''.join('i' if c in 'wn' else c for c in callee), '')
    lines += abithunks(text, 'win64', sigs)
    open(out + '.s', 'w').write('\n'.join(lines) + '\n')
    subprocess.run([clang, '--target=x86_64-w64-mingw32', '-c', out + '.s', '-o', out], check=True)
