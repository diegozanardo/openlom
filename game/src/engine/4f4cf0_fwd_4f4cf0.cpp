#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
typedef G6Fr G10Fw;
#define G10SFA(x) ((lom_iptr)(x))
#define G10C(a) ((a)->sf)
#else
struct G10Fw {
    int p[3];
    int c;
};
#define G10SFA(x) (x)
#define G10C(a) ((a)->c)
#endif
struct G10Rx {
    int f4f4d20(G10Fw *, lom_iptr, int, int, int, int, int *, int) __asm__("__ZN4E3Ln12place_4f4d20EP5E3RecPviijiP4E3Mgi");
    int fwd_4f4cf0(G10Fw *a, int b, int c, int d, int e, int *f);
};
int G10Rx::fwd_4f4cf0(G10Fw *a, int b, int c, int d, int e, int *f)
{
    return f4f4d20(a, G10SFA(G10C(a)), b, c, d, e, f, 1);
}
#else
#include "../../include/lom/game/core/containers.h"
struct G10Fw {
    int p[3];
    int c;
};
struct G10Rx {
    int f4f4d20(G10Fw *, int, int, int, int, int, int, int);
    int fwd_4f4cf0(G10Fw *a, int b, int c, int d, int e, int f);
};
int G10Rx::fwd_4f4cf0(G10Fw *a, int b, int c, int d, int e, int f)
{
    return f4f4d20(a, a->c, b, c, d, e, f, 1);
}
#endif
