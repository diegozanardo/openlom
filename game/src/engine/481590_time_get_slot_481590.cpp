#include "../../include/lom/unit.h"
#include "../frozen/dfa222b6b9e77691.h"
extern char g_5a7ae4[]; struct G5Gs3 : GameState { int time_get_slot_481590(int i); };
int G5Gs3::time_get_slot_481590(int i)
{
    if (i >= 0 && i < 9)
        return *(int *)((char *)g_5a7ae4 + i * 12 - 4);
    return 0;
}
