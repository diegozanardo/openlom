#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void __cdecl op_getwallpathpixels(GameScript *vm)
{
    int x = g_wallpathpixels;
    VM_PUSH_LOCALVAL(vm, 1, x);
}
