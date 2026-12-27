#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
#include "../../include/lom/direct.h"
int G4dsSigs::v19()
{
    Sleep(0x64);
    return 0;
}
