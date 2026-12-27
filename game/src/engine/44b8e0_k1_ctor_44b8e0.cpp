#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/pooled_records.h"
#include "../../include/lom/lp64.h"
extern char g_54d5e0[];
G2dK1::G2dK1()
{
    vt = LOM_P2I(&g_54d5e0);
    lom_cst(8, &(kind),  (1));
}
