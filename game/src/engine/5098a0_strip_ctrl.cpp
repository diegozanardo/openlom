#include "../../include/lom/unit.h"
void __stdcall strip_ctrl(char *p)
{
    while (*p != 0) {
        if (*p > 0x20) {
            p++;
        } else {
            char *q = p;
            while (*q) {
                *q = q[1];
                q++;
            }
        }
    }
}
