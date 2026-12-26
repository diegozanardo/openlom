#pragma once

struct S12Rec8 {
    short a, b;
    int c;
};

struct S12Sub {
    char p[0x4c];
    char lom_gap_0[60]; int f4c;
    char lom_gap_1[4]; int f50;
    S12Rec8 *f54;
};
