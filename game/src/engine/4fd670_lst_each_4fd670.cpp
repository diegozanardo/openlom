#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G10Lc {
    char p[8];
    char lom_gap_0[8]; Entity **arr;
    char pc[4];
    char lom_gap_1[4]; int n;
    void lst_each_4fd670();
};
void G10Lc::lst_each_4fd670()
{
    for (int i = 0; i < n; i++) {
        Entity *e = arr[i];
        if (e != 0 && e->class_id != 8 && e->class_id != 0)
            g_state.fn_483be0(e);
    }
}
