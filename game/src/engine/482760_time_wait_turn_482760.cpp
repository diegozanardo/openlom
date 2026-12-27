#include "../../include/lom/unit.h"
#ifdef __LP64__
#include "../../include/lom/game/core/engine.h"
#else
#include "../../include/lom/game/net/net_ui.h"
#endif
#include "../../include/lom/direct.h"
#ifdef __LP64__
#include "../../include/lom/lp64.h"
struct G5ListC { void f40b620(void *vm, unsigned thr, unsigned mask) __asm__("__ZN8G1BListA7f40b620EPvjj"); };
struct G5MapC { void f4f66a0(unsigned t) __asm__("__ZN7T4f66a019shared_vslot_4f66a0Ei"); };
extern void *g_5a7b78;
extern int g_583590;
extern int g_583578;
int f48c150(void) __asm__("__Z15net_step_48c150v");
struct G5GsA : GameState { void time_wait_turn_482760(int target); };
void G5GsA::time_wait_turn_482760(int target)
{
    if (g_583560 != target) {
        do {
            g_583590 = 1;
            unsigned n = *(unsigned *)((char *)&g_state + (32144)) + 1;
            *(unsigned *)((char *)&g_state + (32144)) = n;
            ((G5ListC *)((char *)&g_state + (31312)))->f40b620(g_5a7b78, n, 0);
            g_583578 = f48c150();
            if (g_583578 != 0) {
                unsigned t = GetTickCount();
                *(int *)((char *)&g_state + (31512)) = *(int *)((char *)&g_state + (31508));
                *(int *)((char *)&g_state + (31508)) = 0;
                ((G5MapC *)&g_state.map.table)->f4f66a0(t);
            } else {
                target = g_583560;
            }
            g_583590 = 0;
        } while (g_583560 != target);
    }
}
#else
struct G5ListC { void f40b620(void *vm, unsigned thr, unsigned mask); };
struct G5MapC { void f4f66a0(unsigned t); };
extern void *g_5a7b78;
extern int g_583590;
extern int g_583578;
int f48c150(void);
struct G5GsA : GameState { void time_wait_turn_482760(int target); };
void G5GsA::time_wait_turn_482760(int target)
{
    if (g_583560 != target) {
        do {
            g_583590 = 1;
            unsigned n = *(unsigned *)((char *)this + 0x5008) + 1;
            *(unsigned *)((char *)this + 0x5008) = n;
            ((G5ListC *)((char *)this + 0x4d4c))->f40b620(g_5a7b78, n, 0);
            g_583578 = f48c150();
            if (g_583578 != 0) {
                unsigned t = GetTickCount();
                *(int *)((char *)this + 0x4dcc) = *(int *)((char *)this + 0x4dc8);
                *(int *)((char *)this + 0x4dc8) = 0;
                ((G5MapC *)((char *)this + 0x4848))->f4f66a0(t);
            } else {
                target = g_583560;
            }
            g_583590 = 0;
        } while (g_583560 != target);
    }
}
#endif
