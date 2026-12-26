extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/types/add_spell_rec.h"
struct S : AddSpellRec {};
struct T {
    int n;
    char lom_gap_0[4]; int cap;
    S *arr;
    int cls4_add_rec(S *s);
};
int T::cls4_add_rec(S *s)
{LOM_UNSHIFTED("src/eng/4efff0_cls4_add_rec.cpp: view unknown step: P:419803@8 + 0x0 as T:S@src/eng/4efff0_cls4_add_rec.cpp");
    int k = n;
    if (k >= cap)
        return -1;
    if (arr == 0)
        return -1;
    arr[k] = *s;
    arr[k].f48 = k;
    n++;
    return k;
}
