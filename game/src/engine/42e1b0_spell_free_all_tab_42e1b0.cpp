#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
struct G1DSpTab {
    int cap, cnt;
    G1DSp *arr;
};
void __fastcall spell_free_all_tab_42e1b0(G1DSpTab *p)
{
    for (int i = 0; i < p->cnt; i++)
        p->arr[i].f42dff0();
}
