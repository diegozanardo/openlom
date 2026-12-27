#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/game/net/message_buffer.h"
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
