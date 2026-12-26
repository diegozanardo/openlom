#include "../../include/lom/unit.h"
extern int g_5ccab8;
struct V50cbc0 {
    ~V50cbc0(); virtual void scalar_dtor_slot(unsigned);
};
struct R50cbc0 {
    int a, b;
    V50cbc0 *p;
};
struct T50cbc0 {
    char q[0x4e];
    char lom_gap_0[76]; short n;
    R50cbc0 *recs;
    char r[4];
    V50cbc0 *f58;
    void tsprite_50cbc0();
};
void T50cbc0::tsprite_50cbc0()
{
    int i = g_5ccab8;
    if (i >= 0 && i < n && recs != 0) {
        if (recs[i].p != 0) {
            lom_delete(recs[i].p);
            recs[i].p = 0;
        }
    } else if (f58 != 0) {
        lom_delete(f58);
        f58 = 0;
    }
}
#ifdef __LP64__
extern "C" int lom_tsprite_count(void *t) { return ((T50cbc0 *)t)->n; }
extern "C" void *lom_tsprite_recs(void *t) { return ((T50cbc0 *)t)->recs; }
extern "C" void *lom_tsprite_part(void *t) { return ((T50cbc0 *)t)->f58; }
#endif
