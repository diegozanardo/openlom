#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Self {
    int bldg_tu_43c4e0(int *p);
    int a(int, int, int *) __asm__("__ZN3GS69make_bldgEiiPi");
};
int Self::bldg_tu_43c4e0(int *p)
{
    return a(p[0], p[1], &p[2]);
}
