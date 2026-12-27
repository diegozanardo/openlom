#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g6sn.h"
struct L5a {
    char *f492850(int) __asm__("__ZN8G6ImpArr7f492850Ei");
};
extern L5a g_5a7b50;
struct __attribute__((aligned(8))) B43 {
    void bldg_tu_43bf60();
char lom_gap_0[8]; };
void B43::bldg_tu_43bf60()
{
    G6Sn *p = (G6Sn *)g_5a7b50.f492850(EF(int, 124));
    if (p) {
        p->f49ab20();
        EF(int, 128) = -1;
        ((ResMgr *)&g_584ae8)->state_reset_4f6670(p);
    }
}
