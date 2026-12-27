#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void GameScript::raise_error(int code)
{
    error_code = code;
    report();
    error_code = 0;
    error_aux = 0;
}
