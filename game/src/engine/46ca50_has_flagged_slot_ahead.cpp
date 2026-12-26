#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct G3GSl {
    int pad;
    char *arr;
    int has_flagged_slot_ahead(int i);
};
int G3GSl::has_flagged_slot_ahead(int i)
{
    int last;
    if (i <= 3)
        last = 4;
    else
        last = ((7 < i) - 1 & 0xfffffffb) + 0xe;
    lom_iptr j = i + 1;
    if (j <= last) {
        int *p = LOM_I2P(int *, j * 0x30 + 0x20 + LOM_P2I(arr));
        while ((*(unsigned char *)(p + 1) & 4) == 0 || *p < 0) {
            j++;
            p += 0xc;
            if (last < j)
                return 0;
        }
        return 1;
    }
    return 0;
}
