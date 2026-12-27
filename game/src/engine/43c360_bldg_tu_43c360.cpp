#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct Self {
    lom_iptr bldg_tu_43c360(int a, int b, int c, int d);
    int e(int, int, int, int) __asm__("__ZN9Rec58bArr14bldg_tu_43c310Eiiii");
    lom_iptr f(int) __asm__("__ZN8Rec58Arr14bldg_tu_43c2b0Ei");
};
lom_iptr Self::bldg_tu_43c360(int a, int b, int c, int d)
{
    return f(e(a, b, c, d));
}
