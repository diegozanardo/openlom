#pragma once

struct G1APkt {
    char h[0x15];
    int w15;
    int w19;
    int w1d;
    int w21;
    char b25;
    int body[15];
    char tail[0x108 - 0x26 - 60];
};
