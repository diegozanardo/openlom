#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/ui_sound.h"
#ifdef __LP64__
extern "C" int _ZN5G4CBq7f47b570Eiii(void *q, int a, int b, int c) __asm__("__ZN5G4CRn7f47b570Ejii");
extern "C" int _ZN4G4CB7f47b490Eiii(G4CB *s, int a, int b, int c);
extern "C" int _ZN4G4CB7f47b490Eiii(G4CB *s, int a, int b, int c)
{
    return _ZN5G4CBq7f47b570Eiii(g_5aa08c, a, b, c);
}
#else
void G4CB::f47b490(int a, int b, int c)
{
    q.f47b570(a, b, c);
}
#endif
