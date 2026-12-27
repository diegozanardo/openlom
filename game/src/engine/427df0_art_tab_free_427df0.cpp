#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/turn_lists.h"
void G1CArtTab::f427df0()
{
    if (arr != 0) {
        delete[] arr;
        arr = 0;
        cnt = 0;
    }
}
