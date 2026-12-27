#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84};
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
#include "../../include/lom/types/c_selfarmy41ecf0.h"
#include "../../include/lom/types/sound_manager.h"
struct SQ41ed80 {
    SelfArmy41ecf0 *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
};
extern SoundManager g_585408;
extern int g_5867a0;
extern int g_5867a4; extern "C" long lom_uslot_off(int i);
extern int g_5867a8;
extern int g_5867b0;
extern int g_5867b4;
extern int g_586778;
struct A41ed80 : Entity {
    void army_tu_41ed80(int a);
};
void A41ed80::army_tu_41ed80(int a)
{
    SelfArmy41ecf0 *r = ((SQ41ed80 *)((char *)this + lom_uslot_off(EF(int, 160))))->f521e00();
    g_5867a0 = -1000;
    g_585408.f478920();
    if (r != 0) {
        int v = r->f41ecf0(a);
        if (v >= 0) {
            g_5867b0 = 0;
            g_5867a8 = g_586778;
            g_5867a4 = v;
            g_5867a0 = -1000;
            g_5867b4 = 0;
            g_585408.f478c00(v);
        }
    }
}
