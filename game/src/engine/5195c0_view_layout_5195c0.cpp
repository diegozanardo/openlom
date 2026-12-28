#include "../../include/lom/unit.h"
#include "../../include/lom/screen.h"
#include "../../include/lom/game/interface/window_input.h"
struct __attribute__((aligned(8))) D5Vw {
    char p00[0x1b8];
    char lom_gap_0[4]; int f1b8; int  f1bc; int  f1c0; int  f1c4; int  f1c8; int  f1cc; int  f1d0; int  f1d4; int  f1d8;
    char p1dc[0x1e4 - 0x1dc];
    int f1e4; int  f1e8; int  f1ec; int  f1f0;
    char p1f4[0x1fc - 0x1f4];
    int f1fc; int  f200; int  f204; int  f208; int  f20c;
    char p210[4];
    int f214;
    void f517e10(char k) __asm__("__ZN4Q7Vw7f517e10Ec");
    int f518b20(int a, int b, int c, int d) __asm__("__lom_abi_9cc705f0bf");
    int f518ba0(int a, int b, int c, int d, int e, int f, int g, int h) __asm__("__lom_abi_249b687240");
    int f518540(int a) __asm__("__ZN5G11Dv10div_518540Ei");
    void view_layout_5195c0(char k);
};
void D5Vw::view_layout_5195c0(char k)
{
#ifdef __LP64__
    { volatile char kv = k; k = kv; }
#endif
    volatile int room[6];
    room[0] = 0;
    int iVar1, iVar2, iVar3, iVar4, iVar5, iVar6;
    int local_20, local_1c, local_18, local_14;
    f517e10(k);
    switch (k) {
    case 0:
        f1bc = 0;
        f1c4 = f1f0;
        f1b8 = 0;
        f1c0 = f1ec * 2 + (LOM_SCREEN_W - 1);
        f1d8 = 0;
        break;
    case 1:
        iVar1 = f1f0;
        f1c4 = iVar1;
        f1cc = iVar1;
        iVar2 = f1ec * 2 + (LOM_SCREEN_W - 1);
        f1bc = 0;
        f1b8 = 0;
        f1c0 = iVar2;
        f1d4 = iVar1 * 2 + (LOM_MAP_H - 1);
        f1c8 = f1ec + (LOM_SCREEN_W - 1);
        f1d0 = iVar2;
        f1d8 = 1;
        break;
    case 2:
        f1bc = 0;
        f1c4 = f1f0 * 2 + (LOM_MAP_H - 1);
        f1b8 = f1ec + (LOM_SCREEN_W - 1);
        iVar2 = f1ec * 2 + (LOM_SCREEN_W - 1);
        f1c0 = iVar2;
        f1d8 = 0;
        break;
    case 3:
        f1bc = 0;
        f1c8 = 0;
        iVar1 = f1f0 * 2 + (LOM_MAP_H - 1);
        iVar2 = f1ec + (LOM_SCREEN_W - 1);
        f1c4 = iVar1;
        f1b8 = iVar2;
        f1c0 = f1ec * 2 + (LOM_SCREEN_W - 1);
        f1cc = f1f0 + (LOM_MAP_H - 1);
        f1d4 = iVar1;
        f1d0 = iVar2;
        f1d8 = 1;
        break;
    case 4:
        f1b8 = 0;
        f1bc = f1f0 + (LOM_MAP_H - 1);
        f1c4 = f1f0 * 2 + (LOM_MAP_H - 1);
        f1c0 = f1ec * 2 + (LOM_SCREEN_W - 1);
        f1d8 = 0;
        break;
    case 5:
        iVar1 = f1ec;
        f1bc = 0;
        f1b8 = 0;
        iVar2 = f1f0 * 2 + (LOM_MAP_H - 1);
        f1c4 = iVar2;
        f1d4 = iVar2;
        f1c0 = iVar1;
        f1cc = f1f0 + (LOM_MAP_H - 1);
        f1c8 = iVar1;
        f1d0 = iVar1 * 2 + (LOM_SCREEN_W - 1);
        f1d8 = 1;
        break;
    case 6:
        iVar2 = f1ec;
        f1bc = 0;
        f1b8 = 0;
        f1c4 = f1f0 * 2 + (LOM_MAP_H - 1);
        f1c0 = iVar2;
        f1d8 = 0;
        break;
    case 7:
        iVar2 = f1f0;
        f1c4 = iVar2;
        f1cc = iVar2;
        f1bc = 0;
        f1b8 = 0;
        f1c0 = f1ec * 2 + (LOM_SCREEN_W - 1);
        f1d4 = iVar2 * 2 + (LOM_MAP_H - 1);
        f1c8 = 0;
        f1d0 = f1ec;
        f1d8 = 1;
        break;
    }
    iVar2 = f1fc;
    iVar3 = f1c0 - iVar2;
    iVar4 = f1b8 - iVar2;
    iVar1 = f200;
    iVar5 = f1bc - iVar1;
    iVar6 = f1c4 - iVar1;
    if (f1d8 != 0) {
        local_20 = f1c8 - iVar2;
        local_18 = f1d0 - iVar2;
        local_1c = f1cc - iVar1;
        local_14 = f1d4 - iVar1;
    }
    if (f1d8 == 0)
        iVar2 = f518b20(iVar4, iVar5, iVar3, iVar6);
    else
        iVar2 = f518ba0(iVar4, iVar5, iVar3, iVar6, local_20, local_1c, local_18, local_14);
    f204 = iVar2;
    iVar2 = f518540(iVar2);
    f208 = iVar2;
    f20c = 0;
    f1e4 = 0;
    f1e8 = 0;
    f214 = 1;
}
