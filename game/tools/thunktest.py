#!/usr/bin/env python3
"""Write a self-checking program that calls every thunk portsrc.py generates, for one target.

thunktest.py REPO OUT --target elf-x86_64|elf-aarch64|win64

OUT gets thunks.s and main.cpp. The expected callee arguments come from the move specs in tools/native/nativebind-map.tsv and the arm64 register
rules, not from the generated code. The program prints one line per failure and a count, and exits 1 on any failure.

  ELF:   clang++ -O0 -fsigned-char OUT/main.cpp OUT/thunks.s -o thunktest
  Win64: clang++ --target=x86_64-pc-windows-cygnus -O0 -ffreestanding -fno-builtin -c OUT/main.cpp OUT/thunks.s (in OUT),
         llvm-dlltool -m i386:x86-64 -d OUT/kernel32.def -l kernel32.lib,
         lld-link /entry:start /subsystem:console /nodefaultlib main.o thunks.o kernel32.lib /out:thunktest.exe"""
import argparse, os, re, sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import portsrc

MOVE = re.compile(r"([xdm])(\d+)\+(\d+)/(\d+)>([xdm])(\d+)(?:\+(\d+))?$")
CTYPE = {"i": "u64", "f": "float", "d": "double", "S": "S16"}
THISRET_ARGS = 6

HEAD = r"""typedef unsigned long long u64;
typedef unsigned int u32;
struct S16 { u64 a, b; };
struct R8 { u32 a, b; };
struct R16 { u32 a, b, c, d; };
struct Big { u64 v[5]; };

#ifdef __CYGWIN__
extern "C" __declspec(dllimport) void *GetStdHandle(u32);
extern "C" __declspec(dllimport) int WriteFile(void *, const void *, u32, u32 *, void *);
extern "C" __declspec(dllimport) void ExitProcess(u32);
static void out(const char *p, u32 n) { u32 w; WriteFile(GetStdHandle((u32)-11), p, n, &w, 0); }
static void quit(int code) { ExitProcess(code); }
#else
extern "C" long write(int, const void *, unsigned long);
extern "C" void _exit(int);
static void out(const char *p, u32 n) { write(1, p, n); }
static void quit(int code) { _exit(code); }
#endif
extern "C" void *memcpy(void *d, const void *s, decltype(sizeof 0) n) { char *a = (char *)d; const char *b = (const char *)s; while (n--) *a++ = *b++; return d; }
extern "C" void *memset(void *d, int c, decltype(sizeof 0) n) { char *a = (char *)d; while (n--) *a++ = (char)c; return d; }

static void say(const char *s) { u32 n = 0; while (s[n]) n++; out(s, n); }
static void num(u64 v) { char b[24]; int i = 24; do { b[--i] = '0' + v % 10; v /= 10; } while (v); out(b + i, 24 - i); }

static unsigned char got[16][16];
static int calls, failures, checks;
static const char *current;

static void check(int ok, const char *what, int at)
{
    checks++;
    if (ok) return;
    failures++;
    say("FAIL "); say(current); say(" "); say(what); say(" "); num(at); say("\n");
}

static unsigned char pat(int arg, int k) { return (unsigned char)(0x21 + arg * 13 + k); }
template <class T> static T value(int arg) { T v; unsigned char b[sizeof(T)]; for (int k = 0; k < (int)sizeof(T); k++) b[k] = pat(arg, k); memcpy(&v, b, sizeof v); return v; }
static void begin(const char *name) { current = name; calls = 0; memset(got, 0xee, sizeof got); }
#define ALIGNED() check(((u64)__builtin_frame_address(0) & 15) == 0, "stack-alignment", 0)
"""

TAIL = r"""
extern "C" int trap_hits;
static void done()
{
    num(checks); say(" checks, "); num(failures); say(" failures\n");
    quit(failures ? 1 : 0);
}
"""

EXTRA = """.text
.p2align 2
.globl _lom_alias_probe
_lom_alias_probe:
  b _lom_alias_target
.section __TEXT,__cstring,cstring_literals
Ltrap_name_0: .asciz "probe"
.text
.p2align 2
.globl _lom_trap_probe
_lom_trap_probe:
  adrp x0, Ltrap_name_0@PAGE
  add x0, x0, Ltrap_name_0@PAGEOFF
  b _lom_trap_undefined
"""

VTABLE = """.section __DATA,__const
.globl _lom_probe_vtable
.p2align 3
_lom_probe_vtable:
  .quad 0
  .quad 0
  .quad __lom_thisret___lom_probe_slot
  .quad _lom_probe_plain
"""

PROBES_CPP = r"""
extern "C" u64 lom_alias_target(u64 a, u64 b, u64 c, u64 d, u64 e) __asm__("lom_alias_target");
extern "C" u64 lom_alias_target(u64 a, u64 b, u64 c, u64 d, u64 e) { ALIGNED(); return a + 3 * b + 5 * c + 7 * d + 11 * e; }
extern "C" u64 lom_alias_probe(u64, u64, u64, u64, u64) __asm__("lom_alias_probe");
extern "C" void lom_trap_probe() __asm__("lom_trap_probe");
extern "C" void lom_trap_undefined(const char *s) __asm__("lom_trap_undefined");
int trap_hits;
extern "C" void lom_trap_undefined(const char *s) { ALIGNED(); check(s[0] == 'p' && s[1] == 'r' && !s[5], "trap-message", 0); trap_hits++; }

struct Iface { virtual Iface *slot(int a, int b) = 0; virtual u64 plain(int a) = 0; };
struct Holder { u64 head[3]; void *vptr; u64 tail; };
static const void *seen_this;
static int seen_a, seen_b;
extern "C" void lom_probe_slot(Iface *self, int a, int b) __asm__("lom_probe_slot");
extern "C" void lom_probe_slot(Iface *self, int a, int b) { ALIGNED(); seen_this = self; seen_a = a; seen_b = b; }
extern "C" u64 lom_probe_plain(Iface *self, int a) __asm__("lom_probe_plain");
extern "C" u64 lom_probe_plain(Iface *self, int a) { ALIGNED(); seen_this = self; return (u64)a + 1; }
extern "C" void *lom_probe_vtable[] __asm__("lom_probe_vtable");

static void probes()
{
    begin("alias");
    check(lom_alias_probe(1, 2, 3, 4, 5) == 1 + 6 + 15 + 28 + 55, "result", 0);
    begin("trap");
    lom_trap_probe();
    check(trap_hits == 1, "called", 0);
    begin("virtual-adjusted-this");
    Holder h = {};
    h.vptr = lom_probe_vtable + 2;
    Iface *volatile p = (Iface *)&h.vptr;
    Iface *r = p->slot(41, -42);
    check(r == p, "returns-this", 0);
    check(seen_this == p && seen_a == 41 && seen_b == -42, "arguments", 0);
    seen_this = 0;
    check(p->plain(9) == 10 && seen_this == p, "plain-slot", 0);
}
"""


def locations(classes):
    out, x, d = [], 0, 0
    for c in classes:
        if c in "fd":
            out.append([("d", d, 0)])
            d += 1
            continue
        parts = []
        for _ in range(2 if c == "S" else 1):
            parts.append(("x", x, 0) if x < 8 else ("m", (x - 8) * 8, 0))
            x += 1
        out.append(parts)
    return out


def generate(repo, target):
    link = os.path.join(repo, "game", "link")
    sigs = portsrc.signatures(link)
    rows = [l.split("\t") for l in open(os.path.join(link, "abithunks.tsv")).read().split("\n") if l.startswith("abithunk\t")]
    specs = {portsrc.unquoted(r[1]): (portsrc.unquoted(r[2]), r[3]) for r in rows}
    text = open(os.path.join(link, "abithunks.s")).read()
    names = [portsrc.unquoted(n) for n, _ in portsrc.split_functions(text)]
    ttext = open(os.path.join(link, "thisret.s")).read()
    thisrets = [(portsrc.unquoted(n), portsrc.unquoted(next(l for l in ls if l.strip().startswith("bl ")).split()[1])) for n, ls in portsrc.split_functions(ttext)]

    callees, decls, tests = {}, [], []

    def callee(sym, sig, body):
        if sym in callees:
            if callees[sym] != sig:
                raise SystemExit("thunktest: two signatures for %s: %s and %s" % (sym, callees[sym], sig))
            return
        callees[sym] = sig
        decls.append(body)

    for i, name in enumerate(names):
        tgt, spec = specs[name]
        if spec.startswith("sret:"):
            callee(tgt, "sret", 'static void *want_self_%d;\nextern "C" Big c%d(void *self) __asm__("%s");\nextern "C" Big c%d(void *self) { ALIGNED(); calls++; want_self_%d = self; Big r; for (int k = 0; k < 5; k++) r.v[k] = value<u64>(k); return r; }' % (i, i, tgt, i, i))
            decls.append('extern "C" void *t%d(void *, Big *) __asm__("%s");' % (i, name))
            tests.append('static void test%d()\n{\n    begin("%s");\n    Big b; u64 self;\n    void *r = t%d(&self, &b);\n    check(calls == 1 && want_self_%d == &self, "this", 0);\n    check(r == &b, "returned-pointer", 0);\n    for (int k = 0; k < 5; k++) check(b.v[k] == value<u64>(k), "result", k);\n}' % (i, name, i, i))
            continue
        caller, cal, ret = sigs[name]
        toks = spec.split(";")
        rs = next((t for t in toks if t.startswith("rs:")), None)
        moves = [MOVE.match(t).groups() for t in toks if not t.startswith("rs:")]
        outreg = int(rs[3:].split("/")[0][1:]) if rs else None
        rtype = {"": "u64", "8": "R8", "16": "R16"}[ret]
        src, outarg = {}, None
        for pos, parts in enumerate(locations(caller)):
            for j, (kind, n, _) in enumerate(parts):
                if kind == "x" and n == outreg:
                    outarg = pos
                for k in range(8):
                    key = (kind, n, k) if kind != "m" else ("m", 0, n + k)
                    src[key] = (pos, j * 8 + k)
        dst = {}
        for sc, sn, off, size, dc, dn, doff in moves:
            for k in range(int(size)):
                s = (sc, int(sn), int(off) + k) if sc != "m" else ("m", 0, int(sn) + int(off) + k)
                d = (dc, int(dn), int(doff or 0) + k) if dc != "m" else ("m", 0, int(dn) + int(doff or 0) + k)
                dst[d] = src[s]
        written = {(k[0], k[1]) for k in dst if k[0] != "m"}
        for key, at in src.items():
            if key[0] != "m" and (key[0], key[1]) not in written and key[1] != outreg:
                dst[key] = at
        expect = []
        for pos, parts in enumerate(locations(cal)):
            found = 0
            for j, (kind, n, _) in enumerate(parts):
                for k in range(8):
                    key = (kind, n, k) if kind != "m" else ("m", 0, n + k)
                    if key in dst:
                        expect.append((pos, j * 8 + k, dst[key]))
                        found += 1
            if not found:
                raise SystemExit("thunktest: %s fills nothing of callee argument %d" % (name, pos))
        args = ", ".join("%s a%d" % (CTYPE[c], k) for k, c in enumerate(cal))
        store = " ".join("memcpy(got[%d], &a%d, sizeof a%d);" % (k, k, k) for k in range(len(cal)))
        callee(tgt, (cal, rtype), 'extern "C" %s c%d(%s) __asm__("%s");\nextern "C" %s c%d(%s) { ALIGNED(); calls++; %s return value<%s>(15); }' % (rtype, i, args, tgt, rtype, i, args, store, rtype))
        tret = "u64" if not rs else "void *"
        decls.append('extern "C" %s t%d(%s) __asm__("%s");' % (tret, i, ", ".join(CTYPE[c] for c in caller), name))
        passed = ["(u64)&result" if k == outarg else "value<%s>(%d)" % (CTYPE[c], k) for k, c in enumerate(caller)]
        body = ['static void test%d()' % i, "{", '    begin("%s");' % name]
        if rs:
            body.append("    %s result;" % rtype)
        body += ["    %s r = t%d(%s);" % (tret, i, ", ".join(passed)), '    check(calls == 1, "called", calls);']
        for pos, byte, (spos, sbyte) in expect:
            body.append('    check(got[%d][%d] == pat(%d, %d), "arg%d-byte", %d);' % (pos, byte, spos, sbyte, pos, byte))
        if rs:
            body += ['    check(r == &result, "returned-pointer", 0);', '    %s want = value<%s>(15);' % (rtype, rtype),
                     '    for (int k = 0; k < (int)sizeof want; k++) check(((char *)&result)[k] == ((char *)&want)[k], "result-byte", k);']
        else:
            body.append('    check(r == value<u64>(15), "result", 0);')
        tests.append("\n".join(body + ["}"]))

    n = THISRET_ARGS
    ints = ", ".join("u64 a%d" % k for k in range(n))
    for i, (name, tgt) in enumerate(thisrets, len(names)):
        callee(tgt, "thisret", 'extern "C" u64 c%d(%s) __asm__("%s");\nextern "C" u64 c%d(%s) { ALIGNED(); calls++; %s return value<u64>(15); }' % (i, ints, tgt, i, ints, " ".join("memcpy(got[%d], &a%d, 8);" % (k, k) for k in range(n))))
        decls.append('extern "C" u64 t%d(%s) __asm__("%s");' % (i, ", ".join(["u64"] * n), name))
        tests.append('static void test%d()\n{\n    begin("%s");\n    u64 r = t%d(%s);\n    check(calls == 1, "called", calls);\n    check(r == value<u64>(0), "returns-this", 0);\n    for (int k = 0; k < %d; k++) { u64 want = value<u64>(k), have; memcpy(&have, got[k], 8); check(have == want, "arg", k); }\n}' % (i, name, i, ", ".join("value<u64>(%d)" % k for k in range(n)), n))

    total = len(names) + len(thisrets)
    entry = "extern \"C\" void start()" if target == "win64" else "int main()"
    main = "\n".join([HEAD] + decls + [TAIL, PROBES_CPP] + tests + [entry + "\n{"] + ["    test%d();" % i for i in range(total)]
                     + ["    probes();", '    say("%d thunks, ");' % total, "    done();", "}"]) + "\n"

    asm = portsrc.assembly("game/link/abithunks.s", text, target, sigs)
    for extra_name, extra in (("thisret.s", ttext + ".globl __lom_thisret___lom_probe_slot\n.p2align 2\n__lom_thisret___lom_probe_slot:\n  stp x29, x30, [sp, #-32]!\n  mov x29, sp\n  str x0, [sp, #16]\n  bl _lom_probe_slot\n  ldr x0, [sp, #16]\n  ldp x29, x30, [sp], #32\n  ret\n"),
                              ("alias.s", EXTRA), ("vtables.s", VTABLE)):
        asm += portsrc.assembly("game/link/" + extra_name, extra, target, sigs)
    return asm, main


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("repo")
    ap.add_argument("out")
    ap.add_argument("--target", required=True, choices=("elf-x86_64", "elf-aarch64", "win64"))
    a = ap.parse_args()
    asm, cpp = generate(a.repo, a.target)
    os.makedirs(a.out, exist_ok=True)
    for name, text in (("thunks.s", asm), ("main.cpp", cpp), ("kernel32.def", "LIBRARY kernel32.dll\nEXPORTS\nGetStdHandle\nWriteFile\nExitProcess\n")):
        with open(os.path.join(a.out, name), "w") as fh:
            fh.write(text)
    return 0


if __name__ == "__main__":
    sys.exit(main())
