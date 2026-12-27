#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_end(GameScript *vm)
{
    int top = vm->dict_top;
    if (top >= vm->dict_capacity - 1) {
        vm->throw_error(7);
        return;
    }
    if (top >= vm->unk_68) {
        vm->set_error_message(script_str_55e1b0);
        return;
    }
    vm->dict_top = top + 1;
}
