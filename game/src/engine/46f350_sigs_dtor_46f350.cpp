#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/sigs_api.h"
 
extern "C" void lom_sdtor_G4dsSigs(void *, unsigned) __asm__("__ZN8G4dsSigs8del_dtorEi");
void G4dsSigs::scalar_dtor_slot(unsigned lom_fl) { lom_sdtor_G4dsSigs(this, lom_fl); }
G4dsSigs::~G4dsSigs()
{
}

__asm__(".weak_definition __ZTV8G4dsSigs");
