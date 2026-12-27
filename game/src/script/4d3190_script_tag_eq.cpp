#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int GameScript::tag_eq(int a, int b)
{
    char x = (char)a ^ (char)b;
    return !x;
}
