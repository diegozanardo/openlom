#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#undef LOM_FT_VC5
#define LOM_FT_VC5(t) (((t) & 0x200) ? (t) & ~0x200 : (t) | 0x100)
#endif
#ifdef __LP64__
extern "C" int lom_ft_native(const void *table, int idx, int *offset);
extern "C" __attribute__((weak)) int lom_ft_native(const void *, int, int *) { return 0; }
#endif
int FieldTable::pop_idx(GameScript *vm, int idx, void *base)
{
    if (idx >= 0 && idx < count) {
        int off = entries[idx].a;
        int type = LOM_FT_VC5(entries[idx].b);
#ifdef __LP64__
        if (lom_ft_native(entries, idx, &off))
            type = entries[idx].b & 0xff;
#endif
        int r = script_field_pop(vm, off, type, base);
        *(volatile int *)&count;
        return r;
    }
    vm->set_error_message(script_msg_555b78);
    return 0;
}
