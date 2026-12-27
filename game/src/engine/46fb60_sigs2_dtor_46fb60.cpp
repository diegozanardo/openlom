#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
#include "../../include/lom/direct.h"
 
 
extern "C" void lom_sdtor_G4dsSigs2(void *, unsigned) __asm__("__ZN9G4dsSigs29del_dtor2Ei");
void G4dsSigs2::scalar_dtor_slot(unsigned lom_fl) { lom_sdtor_G4dsSigs2(this, lom_fl); }
G4dsSigs2::~G4dsSigs2()
{
    OutputDebugStringA("Before SNetDestroy()\r\n");
    g4ds_api_snet_destroy();
    OutputDebugStringA("After SNetDestroy()\r\n");
}

__asm__(".weak_definition __ZTV9G4dsSigs2");
