#include "../../include/lom/unit.h"
#include "../frozen/be5cc56b301858bb.h"
int __stdcall army_cmd_set_move_404f60(Entity *a, short v)
{
    PF(a, char, 376) = 8;
    PF(a, char, 377) = 0;
    PF(a, short, 378) = v;
    return 1;
}
