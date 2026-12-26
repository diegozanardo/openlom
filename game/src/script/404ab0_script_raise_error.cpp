#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void GameScript::raise_error(int code)
{
    error_code = code;
    report();
    error_code = 0;
    error_aux = 0;
}
