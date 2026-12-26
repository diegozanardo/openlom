#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
int GameScript::tag_eq(int a, int b)
{
    char x = (char)a ^ (char)b;
    return !x;
}
