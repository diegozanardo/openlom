#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/types/c_G5Prog6.h"
#ifdef __LP64__
#define PROG_AB ScriptValue sv
#else
#define PROG_AB int a, b
#endif
struct G5Prog5 : G5Prog6 { PROG_AB; int cap, pos, mode; void prog_end_4876b0(); };
void G5Prog5::prog_end_4876b0()
{
    mode = 2;
    prog_post_4876c0(100);
}
