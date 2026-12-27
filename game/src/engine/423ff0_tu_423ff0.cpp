#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
#ifdef __LP64__
struct G1CSlotM {
    int w[19];
    int f528fd0() __asm__("__ZN5G12Sl7f528fd0Ev");
};
extern "C" int _ZN8G1CArmyC7f423ff0Ei(G1CArmyC *a, int i);
extern "C" int _ZN8G1CArmyC7f423ff0Ei(G1CArmyC *a, int i)
{
    return ((G1CSlotM *)&a->slots[i])->f528fd0();
}
#else
struct G1CSlotM {
    int w[19];
    void f528fd0();
};
void G1CArmyC::f423ff0(int i)
{
    ((G1CSlotM *)&slots[i])->f528fd0();
}
#endif
