#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct __attribute__((aligned(8))) Q {
    char b[0x58];
    void a() __asm__("__ZN3B4314bldg_tu_43bf60Ev");
char lom_gap_0[48]; };
struct Self {
    void bldg_tu_43c2e0();
};
void Self::bldg_tu_43c2e0()
{
    for (int i = 0; i < PF(this, int, 4); i++)
#ifdef __LP64__
        PF(this, Q *, 8)[i].a();
#else
        ((Q *)(PF(this, char *, 8) + i * 0x58))->a();
#endif
}
