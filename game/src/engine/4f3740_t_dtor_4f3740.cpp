#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern char g_573258[];
struct G10T4 {
    unsigned short lo : 8;
    unsigned short hi : 8;
#ifndef __LP64__
    void *p4;
#endif
    char lom_gap_0[14]; void *p8;
    void *pc;
    void t_dtor_4f3740();
};
void G10T4::t_dtor_4f3740()
{
    unsigned short f = *(unsigned short *)this;
    if (!(f & 8) && (f & 0x10)) {
        if (pc != 0)
            eng_dbg_free(pc, g_573258, 0x3f6, 0);
        if (hi && p8 != 0)
            eng_dbg_free(p8, g_573258, 0x3f6, 0);
    }
}
