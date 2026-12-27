#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
struct G8Pc {
    void f4bbf20(int v) __asm__("__ZN4G8Tn7f4bbf20Ei");
};
void G8Gs::f4b79e0(int id, int v)
{
#ifdef __LP64__
    char *p = (char *)((GameState *)this)->players;
#else
    char *p = (char *)this + 0x5068;
#endif
    int n = 16;
    do {
        if (*(int *)(p + (5924)) == id)
            ((G8Pc *)p)->f4bbf20(v);
#ifdef __LP64__
        p += sizeof(Player);
#else
        p += 0x1d84;
#endif
        n--;
    } while (n != 0);
}
