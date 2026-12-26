#include "../../include/lom/unit.h"
struct P47cbd0 {
    void ctor() __asm__("__ZN5G10Rt16obj_reset_4f5960Ev");
    void init() __asm__("__ZN4Cls79cls7_initEv");
};
struct Pool47 {
    P47cbd0 *get() __asm__("__ZN5Pool718cls7_helper_47e9c0Ev");
};
extern Pool47 g_58340c;
P47cbd0 *__cdecl cls7_tu_47cbd0()
{
    P47cbd0 *p = g_58340c.get();
    if (p != 0) {
        p->ctor();
        p->init();
    }
    return p;
}
