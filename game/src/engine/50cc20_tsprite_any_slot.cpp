#include "../../include/lom/unit.h"
struct Slot {
    int p0;
    unsigned char b;
    char pad[3];
#ifdef __LP64__
    long c;
#else
    int c;
#endif
};
struct T {
    char p00[0x4e];
    char lom_gap_0[76]; short n;
    Slot *slots;
    char p54[4];
    char lom_gap_1[4]; int f58;
    int tsprite_any_slot();
};
int T::tsprite_any_slot()
{
    if (lom_cld(8, &(f58)) != 0)
        return 1;
    for (int i = 0; i < n; i++) {
        if (slots[i].c != 0 || !(slots[i].b & 1))
            return 1;
    }
    return 0;
}
