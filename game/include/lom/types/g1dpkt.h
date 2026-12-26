#pragma once

struct G1DPkt {
    char h[0x15];
    int w15, w19, w1d, w21, w25, w29;
    char tail[0x108 - 0x2d];
};
