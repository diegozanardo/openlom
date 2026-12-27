#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w4a_p4.h"
void __cdecl op_clearscriptoutputfile(GameScript *vm)
{
    char *p = ((W4a4B505110 *)&g_584ae8)->f505110(1, -1);
    void *f = W4a4_539610(p, g_556168);
    if (f != 0)
        eng_free(f);
}
