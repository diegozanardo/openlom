#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#pragma intrinsic(strlen, strcpy)
struct D4Rs {
    char p[1];
};
struct D4Tx : G6Tx {
    int tx_key_497b00(int key, int ext);
};

int D4Tx::tx_key_497b00(int key, int ext)
{
    if (text != 0 && n10 > 0) {
        if (len < 0)
            len = 0;
        int n = strlen(text);
        if (ext != 0) {
            if (n >= n10 - 1 || key < 0x20 || key >= 0x100) {
                if (key == 0x1b)
                    f497a20();
                else if (key != 0xd)
                    return 0;
                f497ac0(0);
                g_res.jmp_thunk_5000d0();
                return 1;
            }
            char buf[1000];
            strcpy(buf, text);
            int i = n + 1;
            if (i > len) {
                do {
                    text[i] = text[i - 1];
                    i--;
                } while (i > len);
            }
            text[len] = (char)key;
            if (f4978f0() == 0) {
                len++;
                return 1;
            }
            strcpy(text, buf);
            return 1;
        }
        switch (key) {
        case 8:
            if (len > 0) {
                for (int i = len; i <= n; i++)
                    text[i - 1] = text[i];
                len--;
                return 1;
            }
            break;
        default:
            return 0;
        case 0x25:
            if ((fl & 2) == 0)
                return 0;
            if (len > 0) {
                len--;
                return 1;
            }
            break;
        case 0x26:
            if ((fl & 1) == 0)
                return 0;
            f497e00();
            return 1;
        case 0x27:
            if ((fl & 2) == 0)
                return 0;
            if (text[len] != 0) {
                len++;
                return 1;
            }
            break;
        case 0x28:
            if ((fl & 1) == 0)
                return 0;
            f497dd0();
        }
        return 1;
    }
    return 0;
}
