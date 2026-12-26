#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
int EntityTable::insert(Entity *e)
{
    int idx = e->id;
    int lo, hi;
    if (e->class_id == 8) {
        lo = 0;
        hi = lom_cld(8, &(first_dynamic));
    } else {
        lo = lom_cld(8, &(first_dynamic));
        hi = lom_cld(8, &(cap));
    }
    if (idx >= 0 && idx < cap) {
        if (idx < lo || idx >= hi || slots[idx] != 0)
            idx = lom_cld(8, &(cap));
    } else {
        idx = lom_cld(8, &(cap));
    }
    if (idx == cap) {
        idx = lo;
        while (idx < hi && slots[idx] != 0)
            idx++;
        if (idx == cap)
            return -1;
    }
    slots[idx] = e;
    lom_cst(8, &(slots[idx]->id),  (idx));
    slots[idx]->table = this;
    lom_cst(8, &(max_used),  (idx >= max_used ? idx : max_used));
    if (no_sort == 0) {
        if (build_sorted_a() == 0)
            build_sorted_b();
    }
    return idx;
}
