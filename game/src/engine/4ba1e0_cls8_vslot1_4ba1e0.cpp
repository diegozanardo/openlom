#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct T4ba1e0 : Entity {
    int m(int, int) __asm__("__ZN7Holder66vslot1Eii");
    int cls8_vslot1_4ba1e0(int a, int b);
};
int T4ba1e0::cls8_vslot1_4ba1e0(int a, int b)
{
    if (*(unsigned char *)&flags & 2)
        return 0;
    return m(a, b);
}
