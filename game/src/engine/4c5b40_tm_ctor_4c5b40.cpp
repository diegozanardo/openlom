#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
#ifdef __LP64__
struct G9TmC : G9Tm {
    G9TmC();
};
G9TmC::G9TmC()
{
    dflt.f4c5200();
    InitializeCriticalSection(cs);
    f4c5aa0();
}
#else
struct G9ObC {
    char p[0x19c];
    G9ObC();
    ~G9ObC();
};
struct G9TmC {
    char p0[0x10];
    G9ObC dflt;
    char pad[0x1bc - 0x1ac];
    char cs[0x18];
    G9TmC();
    void f4c5aa0();
};
G9TmC::G9TmC()
{
    InitializeCriticalSection(cs);
    f4c5aa0();
}
#endif
