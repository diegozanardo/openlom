#pragma once

struct G8PN {
    char h0[4];
    char kind;
    char h5[0x10];
    int w15;
    char name[0x108 - 0x19];
};
