#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/unit_def_row.h"
struct __attribute__((aligned(8))) BufX {
    char b[12];
    void f49dd20(const char *s) __asm__("__ZN4G6LsC1EPPc");
};
struct PoolY {
    int f4923e0(lom_iptr a, BufX *b) __asm__("__ZN8G6ImpArr7f4923e0Ell");
    LOM_VPI f492850(int a) __asm__("__ZN8G6ImpArr7f492850Ei");
};
struct ItY {
    void f49ab90(int a) __asm__("__ZN4G6Sn7f49ab90Ei");
    int f49b450(lom_iptr a, int b) __asm__("__ZN4E2Sn7sn_loadEPhPi");
};
struct SinkY {
    void f4f6670(ItY *a) __asm__("__ZN5Owner18state_reset_4f6670El");
};
extern PoolY g_5a7b50;
extern int g_5aa780;
extern char g_574008[];
int UnitDefRow::army_helper_523040()
{
    if (h < 0) {
        lom_uptr r = f523620(g_5aa780);
        if (!r)
            return -1;
        BufX buf;
        buf.f49dd20(g_574008);
        h = g_5a7b50.f4923e0(r, &buf);
        stamp = g_5aa780;
        ItY *it = (ItY *)g_5a7b50.f492850(h);
        if (it) {
            it->f49ab90(1);
            f521cd0(it);
        }
        return h;
    }
    int g = g_5aa780;
    if (stamp != g) {
        lom_uptr e = f523620(g);
        if (!e)
            return -1;
        ItY *it = (ItY *)g_5a7b50.f492850(h);
        if (!it)
            return -1;
        if (!it->f49b450(e, 0))
            return -1;
        f521cd0(it);
        stamp = g_5aa780;
        ((SinkY &)g_584ae8).f4f6670(it);
        return h;
    }
    return h;
}
