#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
struct Sx9 {
    void f4d41c0(char *) __asm__("__ZN4G9Sx7f4d41c0EPc");
};
#else
void __stdcall fn4d41c0(lom_iptr);
#endif
struct __attribute__((aligned(8))) Self {
    int bldg_clear_43d6f0(lom_iptr a);
char lom_gap_0[8]; };
int Self::bldg_clear_43d6f0(lom_iptr a)
{
    int old = PF(this, int, 248);
    PF(this, int, 248) = 0;
    PF(this, int, 288) = 0;
    if (!old)
        return 0;
#ifdef __LP64__
    ((Sx9 *)this)->f4d41c0((char *)a);
#else
    fn4d41c0(a);
#endif
    return 1;
}
