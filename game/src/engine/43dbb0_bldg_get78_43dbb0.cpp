#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../../include/lom/types/bldg_unit.h"
struct Self : BldgUnit {
    Entity *bldg_get78_43dbb0();
};
Entity *Self::bldg_get78_43dbb0()
{
    int v = f78;
    if (v == -1)
        return 0;
    return g_state.find(v, 3);
}
