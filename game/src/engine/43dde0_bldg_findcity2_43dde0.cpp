#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/nfield.h"
extern EntityTable g_5ae974;
extern int g_5ae998;
extern int g_5ae98c;
struct Self : Entity {
    int bldg_findcity2_43dde0(int k);
};
int Self::bldg_findcity2_43dde0(int k)
{
    int hi = g_5ae98c;
    for (int i = g_5ae998; i <= hi; i++) {
        Entity *p = g_5ae974.get(i);
        if (p && p->class_id == 2 && (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (256))) == id && (*(int *)((char *)(void *)((lom_iptr)(p) | 0) + (176))) == k)
            return p->id;
    }
    return -1;
}
