#pragma once

struct Army {
    char p00[0xf0];
    char *name;
    int f4;
    float fl;
    char pfc[0x10c - 0xfc];
    int a10c, a110, a114, a118;
    char ptail[1000 - 0x11c];
};
