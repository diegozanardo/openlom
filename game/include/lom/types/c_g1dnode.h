#pragma once

struct G1DNode {
    int id, f4, f8, fc;
    unsigned f10;
    G1DNode *next;
#ifdef __LP64__
    void f428190(int, int, unsigned, lom_iptr) __asm__("__ZN7G1DNode7f428190EiijPi");
#else
    void f428190(int, int, int, int);
#endif
};
