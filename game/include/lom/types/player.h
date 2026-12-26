#pragma once

struct __attribute__((aligned(8))) Player {
    union {
        char b[0x1d84];
        struct { char pad_0[5872]; int f15a8; };
    };                              
char lom_gap_0[828]; };
