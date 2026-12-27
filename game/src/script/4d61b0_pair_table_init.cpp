#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int PairTable::init(const PairEntry *e)
{
    count = 0;
    if (e[0].b >= 0) {
        do {
            count++;
        } while (e[count].b >= 0);
    }
    entries = e;
    return count;
}
