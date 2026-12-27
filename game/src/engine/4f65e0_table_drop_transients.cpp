#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
void EntityTable::drop_transients(int a)
{LOM_UNSHIFTED("src/eng/4f65e0_table_drop_transients.cpp: view parted flow: T:Entity@src/eng/4f65e0_table_drop_transients.cpp + 0x0 as T:T47cb00@src/eng/47cb00_cls7_tu_47cb00.cpp"); LOM_UNSHIFTED("src/eng/4f65e0_table_drop_transients.cpp: view parted type: T:T47cb00@src/eng/47cb00_cls7_tu_47cb00.cpp + 0x0 as T:Entity@src/eng/4f65e0_table_drop_transients.cpp");
    if (slots == 0)
        return;
    for (int i = first_dynamic; i <= max_used; i++) {
        Entity *e = slots[i];
        if (e != 0 && e->class_id == CLS_TRANSIENT && LOM_P2I(e->city_army) == a)
            g_state.fn_483be0(e);
    }
}
