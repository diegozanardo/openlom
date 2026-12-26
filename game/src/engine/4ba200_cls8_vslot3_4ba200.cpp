#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#define PI lom_iptr
#else
#define PI int
#endif
struct __attribute__((aligned(8))) T4ba200 {
    char p[0x30];
    char lom_gap_0[48]; unsigned char f30;
    int m(PI) __asm__("__ZN7Holder66vslot3EPi");
    int cls8_vslot3_4ba200(PI a);
};
int T4ba200::cls8_vslot3_4ba200(PI a)
{
    if (f30 & 2)
        return 0;
    return m(a);
}
