#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_tableb9call.h"
extern char g_5572ec[];
extern int g_55b1b0;
void *__cdecl f539610(void *, char *);
struct Q4a86a0 {
    void *m(int, int) __asm__("__lom_abi_18f62d0dd8");
};
extern Q4a86a0 g_5cd358;
struct __attribute__((aligned(8))) T4a86a0 {
    char p[0x1c];
    char lom_gap_0[12]; TableB9Call r;
    int fn_4a86a0(int x);
};
int T4a86a0::fn_4a86a0(int x)
{
    void *n = g_5cd358.m(0x44, x);
    void *s = f539610(n, g_5572ec);
    if (s == 0)
        return 0;
    *(int *)&g_state = g_55b1b0;
    r.load_c(s, 1);
    eng_free(s);
    return 1;
}
