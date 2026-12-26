#include "../../include/lom/unit.h"
extern "C" void *memset(void *, int, unsigned) __asm__("_lom_crt_memset");
#pragma intrinsic(memset)
struct __attribute__((aligned(8))) G2dArmyList {
    int f0;
    char lom_gap_0[4]; char p4[0x58 - 4];
    int a58[0xa8];
    int a2f8[0x1e];
    int a370[0x78];
    int a550[0xf0];
    int a910[0xc0];
    char pc10[0xcd0 - 0xc10];
    int pcd0;
    G2dArmyList *army_list_init_44c4b0();
};
G2dArmyList *G2dArmyList::army_list_init_44c4b0()
{
    lom_cst(8, &(f0),  (0));
    pcd0 = 0;
    memset(a58, 0, sizeof a58);
    int j;
    for (j = 0; j < 0x1e; j++)
        a2f8[j] = -1;
    for (j = 0; j < 0x78; j++)
        a370[j] = -1;
    for (int i = 0; i < 0xc0; i++) {
        a550[i] = -1;
        a910[i] = -1;
    }
    return this;
}
