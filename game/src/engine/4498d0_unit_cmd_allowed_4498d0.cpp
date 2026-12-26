#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) G2rU {
    char p[0x56];
    char lom_gap_0[84]; short mode;
    unsigned f449a20(lom_iptr a) __asm__("__ZN1S1fEl");
    int unit_cmd_allowed_4498d0(lom_iptr a);
};
int G2rU::unit_cmd_allowed_4498d0(lom_iptr a)
{
    if (a != 0) {
        unsigned s = f449a20(a);
        switch (mode) {
        case 0:
            return s != 2;
        case 1:
            return (s == 0 || s == 3) ? 1 : 0;
        case 2:
            if (s != 1 && s != 3 && s != 6)
                return 1;
            break;
        case 3:
            if (s != 1 && s != 4)
                return 1;
            break;
        case 4:
            if (s != 2 && s != 4)
                return 1;
            break;
        case 5:
            return s != 1;
        case 6:
        case 7:
            return 1;
        }
    }
    return 0;
}
