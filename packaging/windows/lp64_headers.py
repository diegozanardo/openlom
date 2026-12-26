import os, re, shutil, sys

LONG = re.compile(r'(?<![A-Za-z0-9_])long(?![A-Za-z0-9_])(?!\s+(?:long|double)\b)(\s+int(?![A-Za-z0-9_]))?')
SUFFIX = re.compile(r'(?<![A-Za-z0-9_.])(0[xX][0-9a-fA-F]+|[0-9]+)([uU]?)[lL](?![lL])([uU]?)(?![A-Za-z0-9_])')
KEEP = {'_mingw.h'}
LIMITS = {'LONG_MIN': '(-__LONG_MAX__ - 1L)', 'LONG_MAX': '__LONG_MAX__', 'ULONG_MAX': '(__LONG_MAX__ * 2UL + 1UL)'}


TYPES = {'size_t': '__SIZE_TYPE__', 'ssize_t': 'long', 'intptr_t': '__INTPTR_TYPE__', 'uintptr_t': '__UINTPTR_TYPE__', 'ptrdiff_t': '__PTRDIFF_TYPE__'}
TYPEDEF = re.compile(r'typedef\s+(?:unsigned\s+)?__int64\s+(%s)\s*;' % '|'.join(TYPES))
BUILTINS = re.compile(r'(?m)^[^\n#]*__cdecl\s+(?:_lrotl|_lrotr|_rotl64|_rotr64)\s*\([^;{\n]*\);')

def narrow(text):
    def sub(m):
        head = text[max(0, m.start() - 24):m.start()]
        if re.search(r'(?<![A-Za-z0-9_])long\s+$', head):
            return m.group(0)
        return 'int'
    return SUFFIX.sub(r'\1\2\3', LONG.sub(sub, text))


def main(src, dst):
    if os.path.isdir(dst):
        shutil.rmtree(dst)
    for d, dirs, files in os.walk(src):
        if d == src and 'c++' in dirs:
            dirs.remove('c++')
        out = os.path.join(dst, os.path.relpath(d, src))
        os.makedirs(out, exist_ok=True)
        for f in files:
            a, b = os.path.join(d, f), os.path.join(out, f)
            text = open(a, encoding='latin1').read()
            text = text if f in KEEP else narrow(text)
            text = BUILTINS.sub('', TYPEDEF.sub(lambda m: 'typedef %s %s;' % (TYPES[m[1]], m[1]), text))
            if f == 'limits.h':
                for name, value in LIMITS.items():
                    text = re.sub(r'(?m)^(#define\s+%s\s).*$' % name, lambda m: m[1] + value, text)
            open(b, 'w', encoding='latin1').write(text)


if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
