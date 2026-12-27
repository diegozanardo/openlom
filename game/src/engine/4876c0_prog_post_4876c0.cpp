#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct G5UnS3 : GameScript {
    void f4d4550() __asm__("__ZN4E3Gs20script_report_4d4550Ev");
    void f4d05e0(unsigned a, int *b);
};
extern G5UnS3 *g_5a7b78;
#ifdef __LP64__
struct G5Prog6 { ScriptValue sv; void prog_post_4876c0(int v); };
#else
struct G5Prog6 { unsigned a; int *b; void prog_post_4876c0(int v); };
#endif
void G5Prog6::prog_post_4876c0(int v)
{
    G5UnS3 *u = g_5a7b78;
    if (*(char *)this != 0) {
#ifdef __LP64__
        if (u->sp != 0) {
            VM_PUSH_LOCALVAL((VmQ *)u, 1, v);
        } else {
#else
        if (u->sp != 0) {
            int k = g_5a7b78->sp - 1;
            g_5a7b78->sp = k;
            int base = u->f50;
            *(int *)(base + k * 8) = 1;
            *(int *)(base + 4 + k * 8) = v;
        } else {
#endif
            g_5a7b78->error_code = 3;
            u->f4d4550();
            u->error_code = 0;
            u->error_aux = 0;
        }
#ifdef __LP64__
        ((VmQ *)g_5a7b78)->exec_value(sv.tag, LOM_SVV(sv));
#else
        g_5a7b78->f4d05e0(a, b);
#endif
    }
}
