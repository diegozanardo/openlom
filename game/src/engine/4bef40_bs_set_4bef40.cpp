#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_5aee6c[];
extern const char g_55d8cc[];
int G8Bs::f4bef40(int i)
{
    if (i < 0 || i >= cnt) {
        ((G8Rd *)&g_res)->f5047d0(g_55d8cc);
    } else {
        char *e = ((G8Tb *)&g_5aee6c)->f4efe80(i);
        if (e != 0 && (*e & 4) == 0) {
            int *p = data + (i >> 5);
            *p = *p | 1 << (i & 0x1f);
            return 1;
        }
    }
    return 0;
}
