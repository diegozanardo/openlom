#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
#include "../../include/lom/direct.h"
struct __attribute__((aligned(8))) G10Tk {
    char p[0x22ec4];
    char lom_gap_0[828]; unsigned c4;
    unsigned c8;
    void f4fe030() __asm__("__ZN4E3Ui20ui_hover_post_4fe030Ev");
    void tick_4fe1b0();
};
void G10Tk::tick_4fe1b0()
{
    if (GetTickCount() - c8 > c4)
        f4fe030();
}
