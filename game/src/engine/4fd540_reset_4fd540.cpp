#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G10Ra { void f524230() __asm__("__Z23pool_each_523160_524230P7G12Pool"); };
struct G10Rb { void f4af530() __asm__("__ZN7T4af53014cls9_tu_4af530Ev"); };
struct G10Rc2 { void f4b0f10() __asm__("__ZN4G7Ar7f4b0f10Ev"); };
struct G10Rd { void f42e1b0() __asm__("__Z25spell_free_all_tab_42e1b0P8G1DSpTab"); };
struct G10Re { void f43c2e0() __asm__("__ZN4Self14bldg_tu_43c2e0Ev"); };
struct G10Rf { void f4f1890() __asm__("__ZN8G10EvArr22imp_release_all_4f1890Ev"); };
struct G10Rg2 { void f50d110() __asm__("__ZN7T50d11014tsprite_50d110Ev"); };
extern G10Ra g_5cd2ec;
extern G10Rb g_5cd2f8;
extern G10Rc2 g_5cd328;
extern G10Rd g_5cd334;
extern G10Re g_5cd310;
extern G10Rf g_5aee6c;
extern G10Rg2 g_5cd304;
extern int g_5aa780;
struct G10Rh {
    void f4f76b0() __asm__("__ZN6Pool7614pool_tu_4f76b0Ev");
    int reset_4fd540(int n);
};
int G10Rh::reset_4fd540(int n)
{
    if (n >= 0 && n < 9) {
        g_5aa780 = n;
        g_5cd2ec.f524230();
        g_5cd2f8.f4af530();
        g_5cd328.f4b0f10();
        g_5cd334.f42e1b0();
        g_5cd310.f43c2e0();
        g_5aee6c.f4f1890();
        g_5cd304.f50d110();
        f4f76b0();
        return 1;
    }
    return 0;
}
