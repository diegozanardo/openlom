#pragma once

struct G6Imp {
    int kind;
    void *p;
};

struct G6ImpArr_c {
    int cnt;
    G6Imp *p;
    G6Imp *f491c20(int i) __asm__("__ZN8G6ImpArr7f491c20Ei");
    int f491c70() __asm__("__ZN8G6ImpArr7f491c70Ev");
};
