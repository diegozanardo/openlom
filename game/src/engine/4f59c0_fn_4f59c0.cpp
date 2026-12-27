#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct T4f59c0 {
    void d() __asm__("__ZN7Holder6D1Ev");
    T4f59c0 *fn_4f59c0(unsigned fl);
};
T4f59c0 *T4f59c0::fn_4f59c0(unsigned fl)
{
    d();
    if ((fl & 1) && this != 0)
        eng_dbg_free(this, eng_dbg_file, 0x3eb, 0);
    return this;
}
