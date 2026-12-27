#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct T4ef6c0 {
    void dt() __asm__("__ZN2C4D1Ev");
    T4ef6c0 *cls4_dtor_4ef6c0(unsigned fl);
};
T4ef6c0 *T4ef6c0::cls4_dtor_4ef6c0(unsigned fl)
{
    dt();
    if ((fl & 1) && this != 0)
        eng_dbg_free(this, eng_dbg_file, 0x3eb, 0);
    return this;
}
