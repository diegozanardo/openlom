#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_ArmyRowPair.h"
extern int g_army_count;
extern Army *g_armies;
#ifdef __LP64__
#include "../../include/lom/unitrow.h"
#define ARMY_AT(id) (((id) >= 0 && (id) < g_army_count && g_armies != 0) ? LOM_UT_ROW(Army, g_armies, id) : 0)
#define ARMY_PAIR(a) LOM_UT(a, P, 0x10c)
#else
#define ARMY_AT(id) (((id) >= 0 && (id) < g_army_count && g_armies != 0) ? &g_armies[id] : 0)
#define ARMY_PAIR(a) (a->p10c)
#endif

struct __attribute__((aligned(8))) T {
    int id;
    P army_helper_pair_a();
};
P T::army_helper_pair_a()
{
    Army *a = ARMY_AT(id);
    return ARMY_PAIR(a);
}
