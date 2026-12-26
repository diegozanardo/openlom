#pragma once

struct G7Rc {
    int a, b, c, d;
    G7Rc() { g_583650 += 0x10; d = 0; c = 0; b = 0; a = 0; }
    ~G7Rc() { g_583650 -= 0x10; }
};
