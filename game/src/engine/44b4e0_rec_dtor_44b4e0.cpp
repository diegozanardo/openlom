#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/pooled_records.h"
#include "../../include/lom/lp64.h"
extern char g_54d5c0[];
G2dRec::~G2dRec()
{
    vt = LOM_P2I(&g_54d5c0);
}
