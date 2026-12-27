#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
unsigned G6Imp::f493520()
{
    switch (kind) {
    case 10:
        return ((G6Pay2 *)p)->f430560();
    case 12:
        return ((G6VC *)p)->f22c;
    case 14:
        return ((G6VE *)p)->f2c | 1;
    case 11:
        return ((G6VA *)p)->f48;
    case 15:
        return ((G6Sc *)p)->f493a70();
    case 16:
        return ((G6Sd *)p)->f493f80();
    case 7:
        return ((G6V7 *)p)->f1c & 8;
    }
    return 0;
}
