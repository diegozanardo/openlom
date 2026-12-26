#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
struct Bits {
    unsigned char *p;
    int army_helper_4278d0(int i);
};
int Bits::army_helper_4278d0(int i)
{
    if (i < 0)
        return 1;
    return (p[i] >> 3) & 1;
}
