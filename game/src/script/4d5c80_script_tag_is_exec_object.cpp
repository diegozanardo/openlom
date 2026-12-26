#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
int script_tag_is_exec_object(int tag)
{
    int t = tag & 0xff;
    if (t >= 6 && t <= 9)
        return 1;
    return 0;
}
