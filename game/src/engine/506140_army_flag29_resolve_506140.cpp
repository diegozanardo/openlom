#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) G11Ai {
    char p[0x30];
    char lom_gap_0[48]; unsigned flags;
    char lom_gap_1[4]; char q[0x5cc - 0x34];
    char lom_gap_2[864]; unsigned mask;
    char r[4];
    int v5d4;
    int f420580() __asm__("__ZN6ArmyQL18army_player_420580Ev");
    int f506190() __asm__("__ZN5G11Qa20army_vm_query_506190Ev");
    void army_flag29_resolve_506140();
};
void G11Ai::army_flag29_resolve_506140()
{
    if (f420580() != 0 && (flags & 0x20000000) != 0 && v5d4 == 0) {
        v5d4 = f506190();
        mask = 0;
        flags &= 0xdfffffff;
    }
}
