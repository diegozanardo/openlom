#include "../../include/lom/unit.h"
struct Slot {
    int a;
    unsigned char b;
    char pad[7];
};
#ifdef __LP64__
#include "../../include/lom/stride.h"
struct LomReady50c7f0 {
    int a;
    unsigned char b;
    char pad[LOM_TSPRITE_BYTES - 5];
};
typedef char lom_ready_size[sizeof(LomReady50c7f0) == LOM_TSPRITE_BYTES ? 1 : -1];
#define SLOT_VIEW LomReady50c7f0
#else
#define SLOT_VIEW Slot
#endif
struct T {
    char p00[0x30];
    char lom_gap_0[48]; unsigned flags;
    char lom_gap_1[4]; char p34[0x50 - 0x34];
    char lom_gap_2[28]; Slot *slots;
    int tsprite_all_ready();
};
int T::tsprite_all_ready()
{
    if (flags & 4)
        return 1;
    SLOT_VIEW *s = (SLOT_VIEW *)slots;
    if (s == 0 || !(flags & 0x100))
        return 0;
    for (int i = 0; i < 10; i++, s++) {
        if (s->a > -1 && !(s->b & 1))
            return 0;
    }
    return 1;
}
