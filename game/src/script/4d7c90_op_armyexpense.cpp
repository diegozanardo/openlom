#include "../../include/lom/unit.h"
#include "../frozen/8dd0f4a884ff51f9.h"
void __cdecl op_armyexpense(GameScript *vm)
{
    GameScript *g = vm;
    EngUnit *un;
    int r[5];
    int a = 0, b = 0, c = 0;
    if (fetch_unit(g, &un) && !((W4b3Unit *)un)->f4c1cf0()) {
        for (int i = 0; i < ((W4b3Unit *)un)->f4c; i++) {
            if (!((W4b3Unit *)un)->slots[i].f525f10()
                && ((W4b3Unit *)un)->slots[i].f522350(((W4b3Unit *)un)->f28, i, r)) {
                a += r[3] >> 8;
                b += r[0] >> 8;
                c += r[2] >> 8;
            }
        }
    }
    VM_PUSH_LOCALVAL(g, 1, a);
    VM_PUSH_LOCALVAL(g, 1, b);
    VM_PUSH_LOCALVAL(g, 1, c);
}
