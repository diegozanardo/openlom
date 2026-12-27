#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/pools.h"
int G12LC::f52b3b0(void *fp)
{
    int n = 0;
    G12N10 *p;
    unsigned sz;
    for (p = head; p != 0; p = p->next)
        n++;
    sz = 0xc;
    if (eng_fwrite(&n, 4, 1, fp) != 1)
        return 0;
    if (eng_fwrite(&sz, 4, 1, fp) != 1)
        return 0;
    if (n > 0) {
        p = head;
        while (p != 0) {
            if ((LOM_UNSHIFTED("src/eng/52b3b0_lc_save_52b3b0.cpp:17: io: block of unknown length or place over widened slots"), eng_fwrite(p, sz, 1, fp)) != 1)
                return 0;
            p = p->next;
        }
    }
    return 1;
}
