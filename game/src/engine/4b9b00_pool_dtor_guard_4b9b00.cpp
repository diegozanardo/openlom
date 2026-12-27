#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_58446c[];
extern unsigned char g_584470;
void pool_dtor_guard_4b9b00(void)
{
    if ((g_584470 & 1) == 0) {
        g_584470 |= 1;
        ((G8Pool *)&g_58446c)->f4b98f0();
    }
}
