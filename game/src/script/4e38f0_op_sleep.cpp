#include "../../include/lom/unit.h"
#include "../frozen/3103f5cfe3141d2f.h"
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
