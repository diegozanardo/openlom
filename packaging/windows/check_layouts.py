import os, re, subprocess, sys

HEADERS = ('windows.h', 'mmsystem.h', 'winsock2.h', 'dbghelp.h', 'stdio.h', 'stdlib.h', 'string.h', 'time.h', 'sys/stat.h',
           'sys/types.h', 'io.h', 'pthread.h', 'signal.h', 'SDL3/SDL.h')
OURS = ['--target=x86_64-pc-windows-cygnus', '-U__CYGWIN__', '-U__CYGWIN64__', '-U__unix__', '-U__unix', '-Uunix', '-D_WIN32',
        '-D_WIN64', '-D__MINGW32__', '-D__MINGW64__', '-fno-emulated-tls', '-nostdlibinc',
        '-DMICROSOFT_WINDOWS_WINBASE_H_DEFINE_INTERLOCKED_CPLUSPLUS_OVERLOADS=0']

def layouts(clang, flags):
    src = ''.join('#include <%s>\n' % h for h in HEADERS)
    p = subprocess.run([clang, *flags, '-x', 'c', '-fsyntax-only', '-w', '-Xclang', '-fdump-record-layouts-complete', '-'],
                       input=src, capture_output=True, text=True)
    if p.returncode:
        sys.exit('check_layouts: ' + p.stderr[:4000])
    out = {}
    for block in p.stdout.split('*** Dumping AST Record Layout')[1:]:
        lines = [l for l in block.split('\n') if '|' in l]
        name = re.sub(r'\s+', ' ', lines[0].split('|', 1)[1]).strip()
        if '(unnamed' in name or '(anonymous' in name:
            continue
        shape = []
        for l in lines[1:]:
            off, rest = l.split('|', 1)
            if '[sizeof' in rest:
                shape.append(rest.strip())
            else:
                depth = len(rest) - len(rest.lstrip())
                words = rest.split()
                field = '' if '(unnamed' in rest or '(anonymous' in rest else words[-1]
                shape.append((off.strip(), depth, field))
        out[name] = shape
    return out

def main(tc, sdl, zlib, sysdir):
    clang = os.path.join(tc, 'bin', 'clang')
    theirs = layouts(clang, ['--target=x86_64-w64-mingw32', '-isystem', os.path.join(sdl, 'include'), '-isystem', zlib])
    ours = layouts(clang, [*OURS, '-isystem', os.path.join(sysdir, 'mingw'), '-isystem', os.path.join(sysdir, 'sdl'), '-isystem', zlib])
    common = sorted(set(theirs) & set(ours))
    bad = [n for n in common if theirs[n] != ours[n]]
    sdl_names = [n for n in common if 'SDL_' in n]
    for n in bad:
        print('layout differs:', n, '\n  library', theirs[n], '\n  ours   ', ours[n])
    print('check_layouts: %d records compared (%d SDL), %d differ, %d only in the mingw build' %
          (len(common), len(sdl_names), len(bad), len(set(theirs) - set(ours))))
    sys.exit(1 if bad else 0)

if __name__ == '__main__':
    main(*sys.argv[1:])
