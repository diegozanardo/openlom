#pragma once

#include "../unit.h"

struct ItY;

struct __attribute__((aligned(8))) UnitDefRow {
    char pad_000[1076];
    int h;
    char pad_434[16];
    int stamp;
    lom_uptr f523620(int s) __asm__("__ZN4Self18army_helper_523620Ei");
    void f521cd0(ItY *it) __asm__("__lom_abi_a2f6a476c4");
    int army_helper_523040() __asm__("__ZN5SlotZ18army_helper_523040Ev");
};

#ifdef __LP64__
static_assert(sizeof(UnitDefRow) == 1104 && __builtin_offsetof(UnitDefRow, h) == 1076 && __builtin_offsetof(UnitDefRow, stamp) == 1096, "");
#endif
