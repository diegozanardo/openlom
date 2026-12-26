#pragma once

#include "../lp64.h"

struct BldgUnit : Entity {
    char pad_94[0x98 - 0x94];
    int f4c;
    char pad_9c[4];
    unsigned char f50; char pad_a1[1]; unsigned char f52; char pad_a3[5];
    short f54; short f56; char pad_ac[4];
    int f58; char pad_b4[4];
    int f5c; char pad_bc[4];
    int f60; char pad_c4[44];
    int f78; char pad_f4[4];
    int f7c; char pad_fc[4];
    int f80; char pad_104[4];
    int f84; char pad_10c[4];
    int f88; char pad_114[12];
    int f90; char pad_124[4];
    Entity *&army44() { return city_army; }
    lom_iptr &attached48() { return *(lom_iptr *)&owner; }
    int f440e90() __asm__("__ZN4Self14bldg_tu_440e90Ev");
    void set_owner_446580(int) __asm__("__ZN4Self20bldg_setowner_446580Ei");
    int bldg_findcity3_43de80_2(int) __asm__("__ZN4Self21bldg_findcity3_43de80Ei");
    int bldg_findcity2_43dde0(int) __asm__("__ZN4Self21bldg_findcity2_43dde0Ei");
    int bldg_findcity_43dd80() __asm__("__ZN4Self20bldg_findcity_43dd80Ev");
    void bldg_rm_43dd50() __asm__("__ZN4Self14bldg_rm_43dd50Ev");
    int bldg_tu_43e820_2(char **, int, int, int) __asm__("__ZN4Self14bldg_tu_43e820EPP3Reciii");
    int *bldg_site_pos(int *, int) __asm__("__ZN5BldgH13bldg_site_posEPii");
    void bldg_tu_43bac0(int *) __asm__("__ZN4Self14bldg_tu_43bac0EP5Blk44");
    int bldg_tu_43e820_3(int **, int, int, int) __asm__("__ZN4Self14bldg_tu_43e820EPP3Reciii");
    int f44ee90(void *, int, int) __asm__("__ZN5CityQ7f44ee90Elii");
    int bldg_tu_43eff0(int, int, int, int, int) __asm__("__ZN2BX14bldg_tu_43eff0Eiiiii");
    int tsprite_tu_5102e0(int, int, int, int, int) __asm__("__ZN4LfTS17tsprite_tu_5102e0Eiiiii");
    void bldg_tu_43bac0_2(void *) __asm__("__ZN4Self14bldg_tu_43bac0EP5Blk44");
    int vslot16_call_2(int *) __asm__("__ZN5BldgC7vslot16EPi");
};

#ifdef __LP64__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(BldgUnit, f50) == 160 && __builtin_offsetof(BldgUnit, f52) == 162 && __builtin_offsetof(BldgUnit, f54) == 168 && __builtin_offsetof(BldgUnit, f56) == 170, "");
static_assert(__builtin_offsetof(BldgUnit, f58) == 176 && __builtin_offsetof(BldgUnit, f5c) == 184 && __builtin_offsetof(BldgUnit, f60) == 192 && __builtin_offsetof(BldgUnit, f78) == 240, "");
static_assert(__builtin_offsetof(BldgUnit, f7c) == 248 && __builtin_offsetof(BldgUnit, f80) == 256 && __builtin_offsetof(BldgUnit, f84) == 264 && __builtin_offsetof(BldgUnit, f88) == 272 && __builtin_offsetof(BldgUnit, f90) == 288, "");
static_assert(sizeof(BldgUnit) == 296, "");
static_assert(__builtin_offsetof(BldgUnit, f4c) == 152 && __builtin_offsetof(BldgUnit, f4c) - __builtin_offsetof(Entity, owner) == sizeof(ArmyUnit *), "");
#pragma clang diagnostic pop
#endif
