#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
void G4CUi::f472700(int a, int b, int c)
{
#ifdef __LP64__
    *(long *)&f0 = a;
#else
    f0 = a;
#endif
    f164 = b;
    f168 = c;
}
