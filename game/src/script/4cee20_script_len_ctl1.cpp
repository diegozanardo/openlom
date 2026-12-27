#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int GameScript::len_ctl1(const char *s)
{
    int n = 0;
    if (s[0] != 1) {
        do {
            n++;
        } while (s[n] != 1);
    }
    return n - 1;
}
