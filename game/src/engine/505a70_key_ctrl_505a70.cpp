#include "../../include/lom/unit.h"
extern "C" __declspec(dllimport) short __stdcall GetAsyncKeyState(int);
int key_ctrl_505a70()
{
    short k = GetAsyncKeyState(0x11);
    if (k)
        return (unsigned)k >> 15 & 1;
    return 0;
}
