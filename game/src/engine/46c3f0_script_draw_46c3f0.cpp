#include "../../include/lom/unit.h"
#include <string.h>
#pragma intrinsic(strlen)
#include "../../include/lom/game/battle/combat_script.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/dragobj.h"
#include "../../include/lom/types/res_mgr.h"
struct __attribute__((aligned(8))) G3TE {
    char p[8];
    char lom_gap_0[4]; int off;
    int f47ef30(char *, int) __asm__("__ZN4G4CT7f47ef30EPhi");
    void f47f0a0(int *, char *, int, int, int, int, int) __asm__("__ZN6D1Font14font_draw_textEP5D1DstPhiiiii");
};
struct G3TR {
    int f4918d0() __asm__("__ZN6G6ImpQ7f4918d0Ev");
    int f4918f0() __asm__("__ZN6G6ImpQ7f4918f0Ev");
    int f491910(int *, int, int) __asm__("__ZN5G6Imp7f491910EP6G5Rectii");
    void f4935c0(int *, int, int, int, int) __asm__("__ZN5G6Imp7f4935c0EP4G6Pliiii");
};
struct G3TI {
    G3TR *f491c20(int) __asm__("__ZN8G6ImpArr7f491c20Ei");
    G3TE *f492de0(int) __asm__("__ZN8G6ImpArr7f492de0Ei");
};
extern G3TI g_5a7b50;
extern ResMgr g_584ae8;
struct G3TObj {
    void script_draw_46c3f0(int *p1, int x, int y);
};
void G3TObj::script_draw_46c3f0(int *p1, int x, int y)
{
    volatile int room[1];
    room[0] = 0;
    if (LOM_CTN(int, 0x34, 84) > 0) {
        G3TR *r = g_5a7b50.f491c20(LOM_CTN(int, 0x28, 72));
        if (r != 0) {
            char *str = 0;
            int sh = 0, ls = 0, off = 0;
            int w = r->f4918d0();
            int len;
            G3TE *e = g_5a7b50.f492de0(LOM_CTN(int, 8, 16));
            if (e != 0) {
                char *s = LOM_CTN_STR24;
                unsigned fl = LOM_CTN(unsigned, 0x20, 56);
                if ((char)fl == 6 && (fl & 0x100) == 0) {
                    g3d_push1(g_5a7b78, LOM_CTN(int, 0x2c, 76));
                    g3d_push1(g_5a7b78, LOM_CTN(int, 0x30, 80));
                    g3d_push1(g_5a7b78, LOM_CTN(int, 0x34, 84));
                    g_5a7b78->f4d05e0(LOM_CTN(unsigned, 0x20, 56), LOM_CTN_PROC24);
                    G3DVm *vm = g_5a7b78;
                    char tag;
                    if (vm->sp < PF(vm, int, 172)) {
                        G3DSv *sv = vm->stack;
                        int n = vm->sp + 1;
                        vm->sp = n;
                        tag = (char)sv[n - 1].tag;
                        s = (char *)LOM_STRVAL(sv[n - 1]);
                    } else {
                        vm->err = 6;
                        vm->f4d4550();
                        tag = 0;
                        vm->err = 0;
                        vm->aux = 0;
                    }
                    int er = vm->err;
                    vm->err = 0;
                    vm->aux = 0;
                    if (er == 0) {
                        if (tag != 8) {
                            vm->err = 0xe;
                            vm->f4d4550();
                            vm->err = 0;
                            vm->aux = 0;
                            s = 0;
                        }
                    } else
                        s = 0;
                    str = s;
                    if (s != 0) {
                        len = strlen(s);
                        int a = e->f47ef30(s, len);
                        if (w <= a)
                            w = a;
                        int d = (r->f4918d0() - a) >> 1;
                        if (d < 0) {
                            sh = -d;
                            d = ls;
                        }
                        ls = d;
                        off = e->off;
                    }
                }
            }
            struct { int a, b, c, d; } o;
            if (r->f491910(&o.a, sh + x, y) == 0) {
                o.a = 0;
                o.b = 0;
            } else {
                o.a = sh + x - o.a;
                o.b = y - o.b;
            }
            r->f4935c0(p1, o.a + sh + x, o.b + y, -1, 1);
            if (str != 0) {
                e->f47f0a0(p1, str, ls + x, r->f4918f0() + y, len, 0, -1);
            }
            int h2 = r->f4918f0();
            g_584ae8.clip_500650(x, y, w - 1 + x, h2 + off - 1 + y);
        }
    }
}
