#pragma once

struct P {
    int a, b;
};
struct Army {
    char p00[0xf0];
    char *name;
    int f4;
    float fl;
    char pfc[0x10c - 0xfc];
    P p10c;
    P p114;
    char ptail[1000 - 0x11c];
};
