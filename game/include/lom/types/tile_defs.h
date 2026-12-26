#pragma once

struct __attribute__((aligned(8))) TileDefs {
    char b[0x28];
    int lookup(int tile) __asm__("__ZN4G11L15list_get_508f10Ei");
    char lom_gap_0[32];
};
