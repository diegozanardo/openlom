#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#define SurfArg void *
#else
#define SurfArg int
#endif
extern int g_583648;
struct __attribute__((aligned(8))) G2sLk {
#if 0
    long ok;
    int p04;
    int mode;
    char p0c[0x30 - 0x10];
#else
    int ok;
    char lom_gap_0[4]; int p04;
    char lom_gap_1[4]; int mode;
    char lom_gap_2[4]; char p0c[0x20 - 0xc];
#endif
    G2sLk *f4950c0(SurfArg surf) __asm__("__ZN4G6PlC1EP5G6Dds");
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
    int f43b500(lom_iptr a) __asm__("__ZN8E1BmpSrc16bmp_write_43b500EPKc");
    G2sLk(SurfArg surf) { f4950c0(surf); }
    ~G2sLk();
char lom_gap_3[20]; };
inline G2sLk::~G2sLk()
{
    g_583648 -= 0x20;
    f495590();
}
struct G2sSurf {
#ifdef __LP64__
    char p00[0x688];
    char lom_gap_0[224]; SurfArg surf;
#else
    char p00[0x684];
    int surf;
#endif
    int surf_save_bmp_43b7b0(lom_iptr a);
};
int G2sSurf::surf_save_bmp_43b7b0(lom_iptr a)
{
    G2sLk lk(surf);
    return lk.f43b500(a);
}
