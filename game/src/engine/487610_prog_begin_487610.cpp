#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_G5Prog6.h"
#ifdef __LP64__
#define PROG_AB ScriptValue sv
#else
#define PROG_AB int a, b
#endif
struct G5Prog3 : G5Prog6 { PROG_AB; int cap, pos, mode; void prog_begin_487610(int n); };
void G5Prog3::prog_begin_487610(int n)
{
    if (n < 1) {
        cap = 1;
        mode = 1;
        pos = 0;
        prog_post_4876c0(0);
        return;
    }
    cap = n;
    mode = 1;
    pos = 0;
    prog_post_4876c0(0);
}
