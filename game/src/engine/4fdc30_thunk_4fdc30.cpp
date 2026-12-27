#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
struct G10Tn {
    void f51bc30() __asm__("__Z7op_noopP10GameScript");
};
struct G10Tm {
    char p[0x2f4];
    G10Tn n;
    void thunk_4fdc30();
};
void G10Tm::thunk_4fdc30()
{
    n.f51bc30();
}
