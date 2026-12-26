#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
struct T4511a0 : GameState {
    int city_tu_4511a0(char *p);
};
int T4511a0::city_tu_4511a0(char *p)
{
    Entity *e = find(*(int *)p, 3);
    if (e == 0)
        return 0;
    (LOM_UNSHIFTED("src/eng/4511a0_city_tu_4511a0.cpp:12: []: object of unknown layout"), p[0x22]) = 0;
    strcpy((char *)e + (144), (LOM_UNSHIFTED("src/eng/4511a0_city_tu_4511a0.cpp:13: +: object of unknown layout"), p + 4));
    return 1;
}
