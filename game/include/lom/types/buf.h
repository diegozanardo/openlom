#pragma once

struct Buf {
    unsigned char pad000[4];
    char type;
    unsigned char pad005[1];
    unsigned char f6;
    unsigned char pad007[1];
    unsigned char f8;
    unsigned char pad009[255];
    int f48cc70(char);
};
