#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_ArmyRowInts.h"
extern int g_army_count;
extern Army *g_armies;
#ifdef __LP64__
#include "../../include/lom/unitrow.h"
#define ARMY_AT(id) (((id) >= 0 && (id) < g_army_count && g_armies != 0) ? LOM_UT_ROW(Army, g_armies, id) : 0)
#define ARMY_SCALE(a) LOM_UT(a, float, 0xf8)
#else
#define ARMY_AT(id) (((id) >= 0 && (id) < g_army_count && g_armies != 0) ? &g_armies[id] : 0)
#define ARMY_SCALE(a) (a->fl)
#endif

struct __attribute__((aligned(8))) T {
    int id;
    float army_helper_scale();
};
float T::army_helper_scale()
{
    Army *a = ARMY_AT(id);
    if (a == 0)
        return 1.0f;
    return ARMY_SCALE(a);
}
