#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/bldg_unit.h"
#include "../../include/lom/nfield.h"
#include "../../include/lom/types/c_g1carmyc.h"
struct Self;
extern EntityTable g_5ae974;
extern int g_5ae998;
extern int g_5ae98c;
struct Self : Entity {
    void bldg_setowner_446580(int k);
};
void Self::bldg_setowner_446580(int k)
{
    int hi = g_5ae98c;
    for (int i = g_5ae998; i <= hi; i++) {
        BldgUnit *p = g_5ae974.get_bldg(i);
        if (p != 0 && p->class_id == 2 && (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (152))) != k && (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (256))) == id) {
            if (((G1CArmyC *)(*(G1CArmyC * *)((char *)(void *)((lom_iptr)(p) | 0) + (144)))))
                ((G1CArmyC *)(*(G1CArmyC * *)((char *)(void *)((lom_iptr)(p) | 0) + (144))))->f4245a0();
            (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (152))) = k;
            (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (264))) = -1;
            (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (272))) = 0;
            p->set_owner_446580(k);
        }
    }
}
