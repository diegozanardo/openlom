#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
int G8Gst::f4c1a30(int *p)
{
    G8Ent *e = f482ac0(*p, 0);
    if (e != 0 && e->f506340() != 0) {
        if ((LOM_UNSHIFTED("src/eng/4c1a30_gs_set_flag_4c1a30.cpp:6: []: object of unknown layout"), p[1]) == 1) {
            lom_cst(8, &(*(unsigned *)((char *)e + (96))),  (*(unsigned *)((char *)e + (96)) | 0x20000000));
            *(unsigned *)((char *)e + (2400)) = *(unsigned *)((char *)e + (2400)) | 0xffff;
            *(int *)((char *)e + (2408)) = 0;
            e->f506fb0(0);
            if (e->f4c1c50() != 0) {
                char *o = (char *)((G8Gst *)&g_5aa12c)->f482ac0(*(int *)((char *)e + (2376)), 0);
                if (o != 0) {
                    lom_cst(8, &(*(unsigned *)(o + (96))),  (*(unsigned *)(o + (96)) | 0x20000000));
                    *(int *)(o + (2400)) = *(int *)((char *)e + (2400));
                    *(int *)(o + (2408)) = 0;
                    return 1;
                }
            }
        } else if ((LOM_UNSHIFTED("src/eng/4c1a30_gs_set_flag_4c1a30.cpp:20: []: object of unknown layout"), p[1]) == 2) {
            lom_cst(8, &(*(unsigned *)((char *)e + (96))),  (*(unsigned *)((char *)e + (96)) & 0xdfffffff));
            *(int *)((char *)e + (2400)) = 0;
            if (e->f4c1c50() != 0) {
                char *o = (char *)((G8Gst *)&g_5aa12c)->f482ac0(*(int *)((char *)e + (2376)), 0);
                if (o != 0) {
                    *(int *)(o + (2400)) = 0;
                    lom_cst(8, &(*(unsigned *)(o + (96))),  (*(unsigned *)(o + (96)) & 0xdfffffff));
                }
            }
        }
        return 1;
    }
    return 0;
}
