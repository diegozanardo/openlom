#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/army/pooled_records_k1.h"
int G2dK1::f44b920(void *fpa)
{
    void *fp = fpa;
    f44b660(fp);
    if (g_5aa12c < 0x3c)
        eng_fread(&fpa, 4, 1, fp);
    return 1;
}
