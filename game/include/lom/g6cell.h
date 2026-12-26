#ifndef LOM_G6CELL_H
#define LOM_G6CELL_H
struct G6Dds;
struct G6Fe {
    unsigned short key;
    short x, y;
};
struct G6Fr {
    unsigned short b0 : 8;
    unsigned short n : 8;
    unsigned short w; unsigned short  h;
    unsigned short p6;
    union {
        G6Fe *ents;
        struct {
            short x, y;
        } in;
    };
    G6Dds *sf;
};
#define G6FR_FL(e) ((unsigned)(e)->b0 | ((unsigned)(e)->n << 8))
#endif
