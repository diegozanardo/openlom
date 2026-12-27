#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
#include "../../include/lom/direct.h"
void __stdcall wait_input_4e3a70(int ms)
{
    char msg[28];
    Sleep(0xfa);
    PeekMessageA(msg, 0, 0x201, 0x201, 1);
    PeekMessageA(msg, 0, 0x202, 0x202, 1);
    PeekMessageA(msg, 0, 0x100, 0x108, 1);
    unsigned end = GetTickCount() - 0xfa + ms;
    if (GetTickCount() >= end)
        return;
    for (;;) {
        Sleep(100);
        if (PeekMessageA(msg, 0, 0x202, 0x202, 1))
            break;
        if (PeekMessageA(msg, 0, 0x100, 0x108, 1))
            return;
        if (end <= GetTickCount())
            return;
    }
    PeekMessageA(msg, 0, 0x201, 0x201, 1);
}
