#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/barter.h"
struct __attribute__((aligned(8))) G2aSlot431160 {
    char b[0x4c];
    void *f529140() __asm__("__ZN5G12Sl7f529140Ev");
char lom_gap_0[44]; };
struct __attribute__((aligned(8))) G2aSlotArr431160 {
    char pad[0x4c];
    char lom_gap_0[76]; int n;
    char lom_gap_1[4]; char pad2[0xc4 - 0x50];
    char lom_gap_2[108]; G2aSlot431160 slot[1];
    void *ui_find_first_active_431160(int unused);
};
void *G2aSlotArr431160::ui_find_first_active_431160(int unused)
{
    for (int i = 0; i < n; i++) {
        void *r = slot[i].f529140();
        if (r)
            return r;
    }
    return 0;
}
