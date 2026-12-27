#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w2d.h"
extern "C" int rand(void);
void __cdecl op_singlerand(GameScript *vmp)
{
    float scr;
    GameScript *vm = vmp;
    int r = rand();
    int lo, fx;
    int hi;
    {
        ScriptValue v = vm->pop_inline();
        if (!vmc_dec_int(&v, &hi))
            vm->raise_error(0xe);
    }
    {
        ScriptValue w = vm->pop_inline();
        if (!script_value_decode(&w, &lo, &fx, &scr))
            vm->throw_error(0xe);
    }
    int n = hi - lo + 1;
    int res;
    if (n <= 1)
        res = lo;
    else
        res = r % n + lo;
    VM_PUSH_LOCALVAL(vm, 1, res);
}
