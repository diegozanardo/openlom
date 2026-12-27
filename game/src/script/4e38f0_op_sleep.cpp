#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_h_b.h"
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
#include "../../include/lom/direct.h"
void __cdecl op_sleep(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int x;
    if (!vmc_dec_int(&v, &x)) {
        vm->throw_error(0xe);
        return;
    }
    if (x >= 0)
        Sleep(x);
}
