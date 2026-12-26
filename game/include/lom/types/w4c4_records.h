#pragma once

struct W4c4Ms {
    int f00, f04, f08, f0c, f10, f14, f18, f1c, f20, f24, f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58;
};

struct W4c4Gd { int a, b, c, d; };

struct __attribute__((aligned(8))) W4c4Ps { char pad[0x100]; char lom_gap_0[16]; int f100; };
