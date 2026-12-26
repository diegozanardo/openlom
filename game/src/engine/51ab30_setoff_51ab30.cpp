#include "../../include/lom/unit.h"
struct G11Mp {
    virtual void vp_();
    char pad[0x1a0];
    int ox;
    int oy;
    char pad2[0x202ac - 0x1ac];
    char lom_gap_0[40]; short **rows;
    int h;
    int w;
    void f51ab90() __asm__("__ZN5G11Vw11view_51ab90Ev");
};
struct E4GBase : G11Mp {
    virtual void v10(int x, int y, int a, int b);
};
#ifdef __LP64__
extern "C" void lom_log(int, const char *, ...);
extern "C" char *getenv(const char *);
#endif
void E4GBase::v10(int x, int y, int a, int b)
{
#ifdef __LP64__
    if (getenv("LOM_TRACE_LOC"))
        lom_log(1, "trace_center x=%d y=%d a=%d b=%d rows=%p w=%d h=%d ox=%d oy=%d ra=%p", x, y, a, b, (void *)rows, w, h, ox, oy, __builtin_return_address(0));
#endif
    if (rows && x >= 0 && y >= 0 && x < w && y < h) {
        short *e = (short *)((char *)rows[y] + x * 8);
        ox = a - e[0];
        oy = b - e[1];
        f51ab90();
    }
}

__asm__(".weak_definition __ZTV7E4GBase");
