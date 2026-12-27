#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/pooled_records.h"
#include "../../include/lom/lp64.h"
extern char g_54d5f0[];
G2dK2::G2dK2()
{
    vt = LOM_P2I(&g_54d5f0);
    lom_cst(8, &(kind),  (2));
}
