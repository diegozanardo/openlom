#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5GsAN : GameState { void set_pair_488660(short a, short b); };
void G5GsAN::set_pair_488660(short a, short b)
{
#ifdef __LP64__
    { volatile short av = a; a = av; }
#endif
    short *ps = (short *)((char *)this + (168868));
    int i = 0;
    short *p3 = ps;
    do {
        if (*p3 == a)
            goto found;
        i++;
        p3++;
    } while (i < 10);
    i = 0;
    while (*ps != (short)-1) {
        i++;
        ps++;
        if (i > 9)
            return;
    }
    *(short *)((char *)this + i * 2 + (168868)) = a;
found:
    *(short *)((char *)this + i * 2 + (168848)) = b;
}
