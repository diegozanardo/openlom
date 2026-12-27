#pragma once
struct __attribute__((aligned(8))) G1DCmb {
    char p0[0x654];
    char lom_gap_0[936]; int f654;
    char p[0x4d40 - 0x658];
    char lom_gap_1[10576]; char n4d40[1];
    Entity *f485080(int id, int mask) __asm__("__ZN9GameState11lookup_armyEii");
};
