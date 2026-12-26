#pragma once

struct G7Gq : G7Gr {
    int w; int  h;
    G7Gq(G7GrB *bb, int ax, int ay, int aw, int ah) { g_58364c += 0x14; b = bb; x = ax; y = ay; w = aw; h = ah; }
    ~G7Gq() { g_58364c -= 0x14; }
};
