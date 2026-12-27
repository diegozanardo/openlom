#include "../../include/lom/unit.h"
static const int lom_cv0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,216,220,224,228,232,236,240,244,272};
static const int lom_cs0[] = {0,4,8,12,16,20,24,28,32,36,40,44,48,52,56,60,64,68,72,76,80,84,88,92,96,100,104,108,112,116,120,124,128,132,136,140,144,148,152,156,160,164,168,172,176,180,184,188,192,196,200,204,208,212,216,220,224,228,232};
#include "../../include/lom/game/map/terrain.h"
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
#include "../../include/lom/uslot.h"
int G9Pg::f4e7700()
{
    int i = 0;
    if (cnt <= 0) {
        OutputDebugStringA("no ship found!\r\n");
        return -1;
    }
    G9En *e = el;
    do {
        if (e->f415470() != 0)
            return ((G9En *)(USLOT(this, i)))->f4e8bc0();
        i++;
        e++;
    } while (i < cnt);
    OutputDebugStringA("no ship found!\r\n");
    return -1;
}
