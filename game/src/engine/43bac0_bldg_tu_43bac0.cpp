extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/bldg_unit.h"
struct G {
    int a(int, int, int, int) __asm__("__ZN9Rec58bArr14bldg_tu_43c310Eiiii");
};
extern G g_5cd310;
struct Self : BldgUnit {
    void bldg_tu_43bac0(Blk44 *src);
};
void Self::bldg_tu_43bac0(Blk44 *src)
{
    int loc = location;
    PF(this, Blk44, 152) = *src;
    lom_cst(8, &(f60),  (loc));
    f90 = g_5cd310.a(f54, f56, f58, f5c);
}
