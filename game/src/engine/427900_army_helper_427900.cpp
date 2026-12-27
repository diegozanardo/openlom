#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Bits {
    unsigned char *p;
    void army_helper_427900(int i, unsigned char v);
};
void Bits::army_helper_427900(int i, unsigned char v)
{
    if (p[i] & 8) {
        p[i] = v;
        p[i] |= 8;
    } else {
        p[i] = v;
    }
}
