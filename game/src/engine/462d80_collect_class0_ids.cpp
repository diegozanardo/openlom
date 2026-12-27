#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G3GList {
    char p[0x14];
    int ids[0x120];
    int n;
    void collect_class0_ids();
};
void G3GList::collect_class0_ids()
{
    int hi = g_state.map.table.max_used;
    int i = g_state.map.table.first_dynamic;
    n = 0;
    for (; i <= hi; i++) {
        Entity *e = g_state.map.table.get(i);
        if (e != 0 && e->class_id == 0) {
            ids[n] = lom_cld(8, &(e->id));
            n++;
        }
    }
}
