#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
int G7Map::f4a8580(int clr)
{
    void *fp = f539610(g7_4a4810(), g_5572ec);
    int i;
    if (!fp)
        return 0;
    if (!clr && (i = 0, loc_count > 0)) {
        do {
            i++;
            locs[i - 1].head = 0;
        } while (i < loc_count);
    }
    *(int *)&g_state = g_55b1b0;
    ((G7Sub *)((char *)this + (40)))->f4f73e0(fp, clr);
    eng_free(fp);
    return 1;
}
