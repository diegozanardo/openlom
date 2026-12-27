#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Bits {
    unsigned char *p;
    int army_helper_427930(int i);
};
int Bits::army_helper_427930(int i)
{
    if (i < 0)
        return 8;
    return p[i] & 7;
}
