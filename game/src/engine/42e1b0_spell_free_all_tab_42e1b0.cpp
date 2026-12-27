#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/items/artifacts.h"
struct G1DSpTab {
    int cap, cnt;
    G1DSp *arr;
};
void __fastcall spell_free_all_tab_42e1b0(G1DSpTab *p)
{
    for (int i = 0; i < p->cnt; i++)
        p->arr[i].f42dff0();
}
