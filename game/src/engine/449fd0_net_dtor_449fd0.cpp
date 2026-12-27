#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G2cNetD {
    G2cNetD *net_dtor_449fd0(unsigned fl);
    void f44a000() __asm__("__ZN6G2cNet7m44a000Ev");
};
G2cNetD *G2cNetD::net_dtor_449fd0(unsigned fl)
{
    f44a000();
    if ((fl & 1) && this)
        eng_dbg_free(this, eng_dbg_file, 0x3eb, 0);
    return this;
}
