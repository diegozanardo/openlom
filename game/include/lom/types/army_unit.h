#pragma once

#include "../lp64.h"
#include "unit_slot.h"

struct Entity;
struct Map;
struct ArmyC;

struct ArmySlots {
    int f415470() __asm__("__ZN5ArmyH14army_tu_415470Ev");
};

struct ArmyUnit : Entity {
    char pad_94[0x98 - 0x94];
    int unit_count;
    char pad_9c[0xa0 - 0x9c];
    int f50;
    char pad_a4[0xa8 - 0xa4];
    int f54;
    char pad_ac[0xb0 - 0xac];
    lom_iptr f58;
    int f5c;
    int f60;
    int f64;
    char pad_c4[0xc8 - 0xc4];
    int f68;
    int pad_cc;
    int f6c;
    int pad_d4;
    int f70;
    int pad_dc;
    int f74;
    int pad_e4;
    unsigned char f78;
    char pad_e9[0xf0 - 0xe9];
    int f7c;
    char pad_f4[0x178 - 0xf4];
    unsigned char command;
    unsigned char fc1;
    short command_arg;
    char pad_17c[0x180 - 0x17c];
    union { ArmySlots sub; char fc4[0x888 - 0x180]; Slot4c slots[15]; };
    int f538;
    char pad_88c[0x890 - 0x88c];
    int f53c;
    int f540;
    int f544;
    int f548;
    int f54c;
    int f550;
    int f554;
    int f558;
    int f55c;
    char pad_8b4[0x8b8 - 0x8b4];
    int f560;
    char pad_8bc[0x8c0 - 0x8bc];
    int f564;
    char pad_8c4[0x910 - 0x8c4];
    int f58c;
    char pad_914[0x918 - 0x914];
    int f590;
    int f594;
    int f598;
    char pad_924[0x928 - 0x924];
    int f59c;
    int f5a0;
    int f5a4;
    int f5a8;
    union { char f5ac; signed char f5ac_s; unsigned char f5ac_u; };
    char pad_939[0x940 - 0x939];
    int f5b0;
    char pad_944[0x948 - 0x944];
    int f5b4;
    int f5b8;
    int f5bc;
    int f5c0;
    int f5c4;
    char f5c8;
    char pad_95d[0x960 - 0x95d];
    unsigned f5cc;
    char f5d0;
    char pad_965[0x968 - 0x965];
    int f5d4;
    char f5d8;

    int f506340() __asm__("__ZN5G11Cm21army_can_merge_506340Ev");
    int f420560() __asm__("__ZN4Self14army_tu_420560Ev");
    void f41e170(int) __asm__("__ZN4Self14army_tu_41e170Ei");
    int f421960() __asm__("__ZN4Self14army_tu_421960Ev");
    int f420490() __asm__("__ZN4Self14army_tu_420490Ev");
    void f41efa0(unsigned) __asm__("__ZN5Ent4121army_set_state_41efa0Ei");
    int f420890(int) __asm__("__ZN4Self14army_tu_420890Ei");
    void f415fd0(ArmyUnit *) __asm__("__ZN5ArmyW14army_tu_415fd0EPS_");
    void f415170(ArmyC *, int) __asm__("__ZN5ArmyU14army_tu_415170EPS_j");
    int f407d50() __asm__("__ZN4G1BT32combat_unit_blocked_flags_407d50Ev");
    unsigned f407d60() __asm__("__ZN4G1BT22army_flag_bit10_407d60Ev");
    unsigned f407d70() __asm__("__ZN4G1BT22army_flag_bit28_407d70Ev");
    unsigned f407d80() __asm__("__ZN4G1BT22army_flag_bit11_407d80Ev");
    __attribute__((always_inline)) int &facing() { return *(int *)&city_army; }
    int f420620() __asm__("__ZN6ArmySl17army_slot0_420620Ev");
    int f4205e0() __asm__("__ZN6ArmySl16army_slot_4205e0Ev");
    int f420600() __asm__("__ZN6ArmySl16army_slot_420600Ev");
    void *f431160(int) __asm__("__ZN16G2aSlotArr43116027ui_find_first_active_431160Ei");
#include "army_calls.h"
    int &player48() { return owner; }
};

#ifdef __LP64__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(ArmyUnit, unit_count) == 152, "");
static_assert(__builtin_offsetof(ArmyUnit, f54) == 168, "");
static_assert(__builtin_offsetof(ArmyUnit, f58) == 176, "");
static_assert(__builtin_offsetof(ArmyUnit, slots) == 384 && sizeof(Slot4c) == 120 && __builtin_offsetof(ArmyUnit, f538) - __builtin_offsetof(ArmyUnit, slots) == 15 * sizeof(Slot4c), "");
static_assert(__builtin_offsetof(ArmyUnit, city_army) == 136 && __builtin_offsetof(ArmyUnit, slots) + __builtin_offsetof(Slot4c, w[4]) == 400 && __builtin_offsetof(ArmyUnit, slots) + __builtin_offsetof(Slot4c, w[14]) == 440, "");
static_assert(__builtin_offsetof(ArmyUnit, f50) == 160, "");
static_assert(__builtin_offsetof(ArmyUnit, f5c) == 184, "");
static_assert(__builtin_offsetof(ArmyUnit, f60) == 188, "");
static_assert(__builtin_offsetof(ArmyUnit, f64) == 192, "");
static_assert(__builtin_offsetof(ArmyUnit, f53c) == 2192, "");
static_assert(__builtin_offsetof(ArmyUnit, f540) == 2196, "");
static_assert(__builtin_offsetof(ArmyUnit, f544) == 2200, "");
static_assert(__builtin_offsetof(ArmyUnit, f54c) == 2208, "");
static_assert(__builtin_offsetof(ArmyUnit, f550) == 2212, "");
static_assert(__builtin_offsetof(ArmyUnit, f554) == 2216, "");
static_assert(__builtin_offsetof(ArmyUnit, f558) == 2220, "");
static_assert(__builtin_offsetof(ArmyUnit, f58c) == 2320, "");
static_assert(__builtin_offsetof(ArmyUnit, f590) == 2328, "");
static_assert(__builtin_offsetof(ArmyUnit, f594) == 2332, "");
static_assert(__builtin_offsetof(ArmyUnit, f598) == 2336, "");
static_assert(__builtin_offsetof(ArmyUnit, f59c) == 2344, "");
static_assert(__builtin_offsetof(ArmyUnit, f5a0) == 2348, "");
static_assert(__builtin_offsetof(ArmyUnit, f5a4) == 2352, "");
static_assert(__builtin_offsetof(ArmyUnit, f5a8) == 2356, "");
static_assert(__builtin_offsetof(ArmyUnit, f5c4) == 2392, "");
static_assert(__builtin_offsetof(ArmyUnit, f5c8) == 2396, "");
static_assert(__builtin_offsetof(ArmyUnit, f55c) == 2224, "");
static_assert(__builtin_offsetof(ArmyUnit, f560) == 2232, "");
static_assert(__builtin_offsetof(ArmyUnit, f564) == 2240, "");
static_assert(__builtin_offsetof(ArmyUnit, f538) == 2184, "");
static_assert(__builtin_offsetof(ArmyUnit, f548) == 2204, "");
static_assert(__builtin_offsetof(ArmyUnit, f5ac) == 2360, "");
static_assert(__builtin_offsetof(ArmyUnit, f5b0) == 2368, "");
static_assert(__builtin_offsetof(ArmyUnit, f5b4) == 2376, "");
static_assert(__builtin_offsetof(ArmyUnit, f5b8) == 2380, "");
static_assert(__builtin_offsetof(ArmyUnit, f5bc) == 2384, "");
static_assert(__builtin_offsetof(ArmyUnit, f5c0) == 2388, "");
static_assert(__builtin_offsetof(ArmyUnit, f5cc) == 2400, "");
static_assert(__builtin_offsetof(ArmyUnit, f5d0) == 2404, "");
static_assert(__builtin_offsetof(ArmyUnit, f5d4) == 2408, "");
static_assert(__builtin_offsetof(ArmyUnit, f5d8) == 2412, "");
static_assert(__builtin_offsetof(ArmyUnit, command) == 376 && __builtin_offsetof(ArmyUnit, command_arg) == 378, "");
#pragma clang diagnostic pop
#endif
