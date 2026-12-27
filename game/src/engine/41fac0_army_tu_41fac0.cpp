#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Arr {
    void *p;
    int n;
    void army_tu_41fac0();
};
void Arr::army_tu_41fac0()
{
    if (p) {
        eng_dbg_free(p, eng_dbg_file, 0x3f6, 0);
        p = 0;
    }
    n = 0;
}
