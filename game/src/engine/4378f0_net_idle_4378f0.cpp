#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/b5df001a05084232.h"
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
#include "../../include/lom/direct.h"
int G2BNet::f4378f0()
{
    if (!f4c5140())
        return 1;
    int busy = 0;
    EnterCriticalSection(cs);
    if (f40)
        busy = 1;
    LeaveCriticalSection(cs);
    return busy;
}
