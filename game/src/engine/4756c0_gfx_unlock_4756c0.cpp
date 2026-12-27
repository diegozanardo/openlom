#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
#define G4C_BB (surf[1])
#define G4C_RB (surf[2])
#else
#define G4C_BB PF(this, G4CSurf *, 0x688)
#define G4C_RB PF(this, G4CSurf *, 0x68c)
#endif
void G4CGfx::f4756c0(int *p)
{
#ifdef __LP64__
    G4CStat *st = (G4CStat *)p;
    f4756f0(G4C_RB->unlock(LOM_I2P(void *, st->a)), "DDSURFACE[RENDERBUFFER]->Unlock((LPVOID)gp->m_ptr)");
    st->a = 0;
#else
    f4756f0(G4C_RB->unlock((void *)*p), "DDSURFACE[RENDERBUFFER]->Unlock((LPVOID)gp->m_ptr)");
    *p = 0;
#endif
}
