#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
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
