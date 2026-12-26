#pragma once

struct G5Pkt {
    char h0[4];
    char kind;
    char h5[0x15 - 5];
    int w15, w19, w1d, w21, w25, w29, w2d, w31;
    char tail[0x108 - 0x35];
};
