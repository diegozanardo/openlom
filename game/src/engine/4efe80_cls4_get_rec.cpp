#include "../../include/lom/unit.h"
#include "../../include/lom/types/add_spell_rec.h"
struct S : AddSpellRec {};
struct T {
    int n;
    char lom_gap_0[4]; int cap;
    S *arr;
    S *cls4_get_rec(int id);
};
S *T::cls4_get_rec(int id)
{LOM_UNSHIFTED("src/eng/4efe80_cls4_get_rec.cpp: view unknown step: P:4515@8 + 0x0 as T:S@src/eng/4efe80_cls4_get_rec.cpp");
    if (id < 0 || id >= n || arr == 0)
        return 0;
    return &arr[id];
}
