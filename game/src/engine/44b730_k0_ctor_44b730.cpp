#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/pooled_records.h"
#include "../../include/lom/lp64.h"
extern char g_54d5d0[];
G2dK0::G2dK0()
{
    vt = LOM_P2I(&g_54d5d0);
    lom_cst(8, &(f18),  (-1));
    lom_cst(8, &(f1c),  (-1));
    lom_cst(8, &(f20),  (-1));
    lom_cst(8, &(f24),  (-1));
    lom_cst(8, &(kind),  (0));
    lom_cst(8, &(f14),  (0xff));
}
