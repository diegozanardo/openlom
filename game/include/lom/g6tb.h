#ifndef LOM_G6TB_H
#define LOM_G6TB_H
struct G6Sb {
    unsigned short a0;
    unsigned short m;
    unsigned char *cells;
};
struct G6Rr {
    unsigned short t;
    char p2[9];
    unsigned char n;
    G6Sb *subs;
};
struct G6Tb {
    char p0[0x1a];
    unsigned short cnt;
    G6Rr *recs;
};
#endif
