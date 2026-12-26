#include "../../include/lom/unit.h"
#include "../frozen/8812f78e0e9e5d97.h"
#include "../../include/lom/lp64.h"
void G4CT3::f477f50()
{
    if (c != 0) {
        int *a = LOM_I2P(int *, c);
        if (a != 0) {
            int *q = (int *)lom_vec_base(a);
            f539eb0(a, lom_vec_size(a), lom_vec_count(a), f478910);
            if (q != 0)
                eng_dbg_free(q, eng_dbg_file, 0x3f6, 0);
        }
        c = 0;
    }
}
