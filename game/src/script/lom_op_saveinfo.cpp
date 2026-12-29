#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_w3a4.h"
#include "../../include/lom/lp64.h"
extern "C" int lom_save_info(const char *path, int *leader, int *turn, char *date, size_t size);
extern "C" int lom_save_whole(const char *path);
extern "C" const char lom_name_saveinfo[] = "saveinfo";
// path date(32 string) saveinfo -> leader type, turn; the leader is -1 when the file is not a whole saved game
void __cdecl op_saveinfo(GameScript *vm)
{
    ScriptValue date = vm->pop_inline(), path = vm->pop_inline();
    int leader = -1, turn = 0;
    if ((date.tag & 0xff) != 8 || (path.tag & 0xff) != 8) {
        vm->throw_error(0xe);
        return;
    }
    if (lom_save_whole(LOM_SVS(char *, path))) lom_save_info(LOM_SVS(char *, path), &leader, &turn, LOM_SVS(char *, date), 32);
    VM_PUSH_LOCALVAL(vm, 1, leader);
    VM_PUSH_LOCALVAL(vm, 1, turn);
}
