#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/b5df001a05084232.h"
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
#include "../../include/lom/direct.h"
void G2BNet::f4372e0()
{
    f4c5170();
    EnterCriticalSection(cs);
    f40 = 0;
    LeaveCriticalSection(cs);
}
