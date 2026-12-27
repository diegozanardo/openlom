#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#ifdef __clang__
int __thiscall next_active_487b10(char *self) __asm__("?next_active_487b10@G5GsAH@@QAEXXZ");
int __thiscall next_active_487b10(char *self)
{
    int x = *(int *)((LOM_UNSHIFTED("src/eng/487b10_next_active_487b10.cpp:6: +: object of unknown layout"), self + 166400));
    int i = 0;
    x++;
    while (1) {
        if ((*(unsigned char *)((LOM_UNSHIFTED("src/eng/487b10_next_active_487b10.cpp:10: +: rows of 8384 bytes over an object of unknown layout"), (LOM_UNSHIFTED("src/eng/487b10_next_active_487b10.cpp:10: +: object of unknown layout"), self + 38176) + (x % 16) * 8384)) & 1) != 0)
            return x % 16;
        i++;
        x++;
        if (i >= 16)
            return (x - 1) % 16;
    }
}
#else
struct G5GsAH : GameState { void next_active_487b10(); };
void G5GsAH::next_active_487b10()
{
    int x = *(int *)((char *)this + 166400);
    int i = 0;
    x++;
    while (1) {
        if ((*(unsigned char *)((char *)this + 38176 + (x % 16) * 8384) & 1) != 0)
            return;
        i++;
        x++;
        if (i >= 16)
            return;
    }
}
#endif
