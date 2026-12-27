#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/file_windows.h"
int __stdcall tile_variant_500e00(int kind, int sub)
{
    switch (kind) {
    case 0xb:
        if (sub == 0)
            return sub;
        if (sub == 1)
            return sub;
        if (sub == 2)
            return sub;
        break;
    case 0xd:
        if (sub == 0)
            return 0x10;
        if (sub == 1)
            return 0x11;
        if (sub == 2)
            return 0x12;
        break;
    case 0x12:
        if (sub == 0)
            return 10;
        if (sub == 1)
            return 0xb;
        if (sub == 2)
            return 0xc;
        break;
    case 0x11:
    case 0x15:
        if (sub == 0)
            return 0xd;
        if (sub == 1)
            return 0xe;
        if (sub == 2)
            return 0xf;
        break;
    case 0x17:
    case 0x18:
        if (sub == 0)
            return sub;
        if (sub == 1)
            return sub;
        if (sub == 2)
            return 2;
        break;
    case 0x1a:
        if (sub == 0)
            return 7;
        if (sub == 1)
            return 8;
        if (sub == 2)
            return 9;
    }
    return 0x2b;
}
