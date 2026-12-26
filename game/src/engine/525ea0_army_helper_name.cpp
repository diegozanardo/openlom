#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_ArmyRowInts.h"
extern int g_army_count;
extern Army *g_armies;
#ifdef __LP64__
#include "../../include/lom/unitrow.h"
#define ARMY_AT(id) (((id) >= 0 && (id) < g_army_count && g_armies != 0) ? LOM_UT_ROW(Army, g_armies, id) : 0)
#define ARMY_NAME(a) LOM_UT(a, char *, 0xf0)
#else
#define ARMY_AT(id) (((id) >= 0 && (id) < g_army_count && g_armies != 0) ? &g_armies[id] : 0)
#define ARMY_NAME(a) (a->name)
#endif

struct __attribute__((aligned(8))) T {
    int id;
    char lom_gap_0[4]; char p04[0x28 - 4];
    char lom_gap_1[28]; char name[1];
    char *army_helper_name();
};
char *T::army_helper_name()
{
    if (name[0] == 0) {
        Army *a = ARMY_AT(id);
        if (a != 0)
            return ARMY_NAME(a);
    }
    return name;
}
