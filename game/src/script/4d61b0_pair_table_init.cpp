#include "../../include/lom/unit.h"
#include "../frozen/ee6004b20e4d9362.h"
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
