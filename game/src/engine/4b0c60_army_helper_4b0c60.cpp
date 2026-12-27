#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) BufW {
    char b[12];
    void f49dd20(const char *s) __asm__("__ZN4G6LsC1EPPc");
};
struct PoolW {
    int f4923e0(lom_iptr a, BufW *b) __asm__("__ZN8G6ImpArr7f4923e0Ell");
    LOM_VPI f492850(int a) __asm__("__ZN8G6ImpArr7f492850Ei");
};
struct ItW {
    void f49ab90(int a) __asm__("__ZN4G6Sn7f49ab90Ei");
    int f49b450(lom_iptr a, int b) __asm__("__ZN4E2Sn7sn_loadEPhPi");
};
struct SinkW {
    void f4f6670(ItW *a) __asm__("__ZN5Owner18state_reset_4f6670El");
};
extern PoolW g_5a7b50;
extern int g_5aa780;
extern char g_55cd50[];
lom_uptr __stdcall f4b0b80(int a, lom_iptr b, int c) __asm__("__Z9g7_4b0b80jPii");
int __stdcall army_helper_4b0c60(int *hp, int *stampp, int a, lom_iptr b, int c)
{
    if (*hp < 0) {
        lom_uptr r = f4b0b80(a, b, c);
        if (!r)
            return -1;
        BufW buf;
        buf.f49dd20(g_55cd50);
        *hp = g_5a7b50.f4923e0(r, &buf);
        *stampp = g_5aa780;
        ItW *it = (ItW *)g_5a7b50.f492850(*hp);
        if (it)
            it->f49ab90(1);
        return *hp;
    }
    if (*stampp != g_5aa780) {
        lom_uptr e = f4b0b80(a, b, c);
        if (!e)
            return -1;
        ItW *it = (ItW *)g_5a7b50.f492850(*hp);
        if (!it)
            return -1;
        if (!it->f49b450(e, 0))
            return -1;
        *stampp = g_5aa780;
        ((SinkW &)g_584ae8).f4f6670(it);
        return *hp;
    }
    return *hp;
}
