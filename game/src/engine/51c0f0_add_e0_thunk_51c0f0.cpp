#include "../../include/lom/unit.h"
#define SUB_E0 ((G11J *)((char *)this + 0xe0))
struct G11J {
    char pad[0xe0];
#ifdef __LP64__
    void f4bace0() __asm__("__ZN4E2Cs7cs_tickEv");
#else
    int f4bace0();
#endif
    int add_e0_thunk_51c0f0();
};
int G11J::add_e0_thunk_51c0f0()
{
#ifdef __LP64__
    ((G11J *)((char *)this + (296)))->f4bace0();
    return 0;
#else
    return SUB_E0->f4bace0();
#endif
}
