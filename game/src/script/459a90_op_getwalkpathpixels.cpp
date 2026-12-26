#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
void __cdecl op_getwalkpathpixels(GameScript *vm)
{
    int x = g_walkpathpixels;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
