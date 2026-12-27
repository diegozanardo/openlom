#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct T4b0200 {
    void d() __asm__("__ZN4Cls9D1Ev");
    T4b0200 *cls9_dtor_4b0200(unsigned fl);
};
T4b0200 *T4b0200::cls9_dtor_4b0200(unsigned fl)
{
    d();
    if ((fl & 1) && this != 0)
        eng_dbg_free(this, eng_dbg_file, 0x3eb, 0);
    return this;
}
