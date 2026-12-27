#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_g9sx.h"
extern char g_556604[];
struct G {
    int m(G9Sx *, int, void *) __asm__("__ZN10FieldTable8push_idxEP10GameScriptiPv");
};
extern G g_578f60;
struct Self {
    void bldg_chk_43da60(G9Sx *a, int b) __asm__("__ZN4Self15bldg_chk_43da60EP1Qi");
};
void Self::bldg_chk_43da60(G9Sx *a, int b)
{
    if (!g_578f60.m(a, b, this))
        a->f4d41c0((const char *)&g_556604);
}
