#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
struct G {
    void *a(int) __asm__("__ZN8Rec58Arr14bldg_tu_43c2b0Ei");
};
extern G g_5cd310;
struct Self {
    void *bldg_tu_43be20();
};
void *Self::bldg_tu_43be20()
{
    return g_5cd310.a(PF(this, int, 288));
}
