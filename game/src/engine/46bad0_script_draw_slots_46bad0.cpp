#include "../../include/lom/unit.h"
#include <string.h>
#pragma intrinsic(strlen)
#include "../../include/lom/game/battle/combat_script.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) G3UE {
    char p[8];
    char lom_gap_0[4]; int off;
    int f47ef30(char *, int) __asm__("__ZN4G4CT7f47ef30EPhi");
    void f47f0a0(void *, char *, int, int, int, int, int) __asm__("__ZN6D1Font14font_draw_textEP5D1DstPhiiiii");
};
struct G3URect {
    int l, t, r, b;
};
struct G3USub {
    void f493a00(G3URect *, int, int) __asm__("__ZN4G6Sc7f493a00EPiii");
};
struct G3UImg {
    int type;
    G3USub *sub;
    int f4918d0() __asm__("__ZN6G6ImpQ7f4918d0Ev");
    int f4918f0() __asm__("__ZN6G6ImpQ7f4918f0Ev");
    int f491910(G3URect *, int, int) __asm__("__ZN5G6Imp7f491910EP6G5Rectii");
    void f4935c0(void *, int, int, int, int) __asm__("__ZN5G6Imp7f4935c0EP4G6Pliiii");
};
struct G3UI {
    int *f492760(int) __asm__("__ZN8G6ImpArr7f492760Ei");
    G3UImg *f491c20(int) __asm__("__ZN8G6ImpArr7f491c20Ei");
    G3UE *f492de0(int) __asm__("__ZN8G6ImpArr7f492de0Ei");
};
struct G3USlot {
    int x, y, w, h;
    int p10;
    unsigned char fl;
    char p15[0x1c - 0x15];
    int id1;
    int a, b, cnt, id2;
};
struct G3UScr {
    void f496340(int *, int, int, int) __asm__("__ZN5D4Pl218pl_blit_key_496340EP4D4Spiih");
};
extern G3UI g_5a7b50;
extern int g_5a7ac8, g_5a7acc;
struct G3UObj {
    void script_draw_slots_46bad0(G3UScr *p1, int px, int py);
};
#define SL ((G3USlot *)(PF(this, int, 4) + off))
void G3UObj::script_draw_slots_46bad0(G3UScr *p1, int px, int py)
{
    PF(this, int, 92) = px + g_5a7ac8;
    int t5 = g_5a7acc;
    PF(this, int, 104) = 0;
    PF(this, int, 96) = py + t5;
    int *a = g_5a7b50.f492760(PF(this, int, 0));
    if (a != 0)
        p1->f496340(a, px, py, 0);
    G3UE *e = g_5a7b50.f492de0(PF(this, int, 16));
    int add;
    if ((PF(this, unsigned char, 100) & 1) == 0 || e == 0)
        add = 0;
    else
        add = e->off;
    if (lom_cld(8, &(PF(this, int, 8))) != 0) {
        int i = 0;
        if (0 < PF(this, int, 20)) {
            int off = 0;
            do {
                if (0 < ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->cnt) {
                    G3UImg *im = g_5a7b50.f491c20(((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->id1);
                    G3URect R;
                    if (im != 0 && im->f491910(&R, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->x, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->y) != 0) {
                        int iw, ih;
                        if (im->type == 0xf) {
                            im->sub->f493a00(&R, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->x, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->y);
                            iw = (R.r - R.l) + 1;
                            ih = (R.b - R.t) + 1;
                        } else {
                            iw = im->f4918d0();
                            ih = im->f4918f0();
                        }
                        G3USlot *s = ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off));
                        int ax = ((s->w >> 1) - (iw >> 1)) + s->x;
                        int ay = ((s->h >> 1) - ((ih + add) >> 1)) + s->y;
                        int a7, a6;
                        if ((s->fl & 8) == 0) {
                            a7 = 1;
                            a6 = -1;
                        } else {
                            a7 = PF(this, int, 112);
                            a6 = PF(this, int, 108);
                        }
                        im->f4935c0(p1, (((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->x - R.l) + ax + px, (s->y - R.t) + ay + py, a6, a7);
                        if (e != 0 && (char)PF(this, unsigned, 56) == 6 && (PF(this, unsigned, 56) & 0x100) == 0) {
                            g3d_push1(g_5a7b78, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->a);
                            g3d_push1(g_5a7b78, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->b);
                            g3d_push1(g_5a7b78, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->cnt);
                            g_5a7b78->f4d05e0(PF(this, unsigned, 56), LOM_SVSTORED(PF(this, int, 64)));
                            G3DVm *vm = g_5a7b78;
                            char tag;
                            char *str = 0;
                            if (vm->sp < PF(vm, int, 172)) {
                                G3DSv *sv = vm->stack;
                                int n = vm->sp + 1;
                                vm->sp = n;
                                tag = (char)sv[n - 1].tag;
                                str = (char *)lom_cld(8, &(sv[n - 1].i));
                            } else {
                                vm->err = 6;
                                vm->f4d4550();
                                vm->err = 0;
                                tag = 0;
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
                                    str = 0;
                                }
                            } else
                                str = 0;
                            if (str != 0) {
                                int len = LOM_SZ32(strlen(str));
                                int w = e->f47ef30(str, len);
                                e->f47f0a0(p1, str, ((iw - w) >> 1) + ax + px, ih + ay + py, len, 0, -1);
                            }
                        }
                    }
                    G3UImg *im2 = g_5a7b50.f491c20(((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->id2);
                    if (im2 != 0 && im2->f491910(&R, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->x, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->y) != 0) {
                        int iw, ih;
                        if (im2->type == 0xf) {
                            im2->sub->f493a00(&R, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->x, ((G3USlot *)((lom_cld(8, &PF(this, int, 8))) + off))->y);
                            iw = (R.r - R.l) + 1;
                            ih = (R.b - R.t) + 1;
                        } else {
                            iw = im2->f4918d0();
                            ih = im2->f4918f0();
                        }
                        G3USlot *s = (G3USlot *)( ( lom_cld ( 8 , &PF(this, int, 8 ) )) + off);
                        im2->f4935c0(p1, (px + ((s->w >> 1) - (iw >> 1)) + s->x * 2) - R.l,
                                     (py + ((s->h >> 1) - (ih >> 1)) + s->y * 2) - R.t, -1, 1);
                    }
                }
                i++;
                off += 0x30;
            } while (i < PF(this, int, 20));
        }
    }
}
