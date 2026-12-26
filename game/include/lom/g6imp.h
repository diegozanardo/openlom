#ifndef LOM_G6IMP_H
#define LOM_G6IMP_H
#ifdef __LP64__
struct G6Bm;
struct G6Tb;
struct G6ImpEnt {
    char p0[8];
    int k4;
    union {
        void *raw;
        G6Bm *bm;
        G6Tb *tb;
    };
};
static inline void *g6_dsc_surf(const void *d)
{
    void *p;
    __builtin_memcpy(&p, ( LOM_VIEW_g6imp_18 , 8);
    return p;
}
#endif
#endif
