#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#include "../../include/lom/lp64.h"
struct __attribute__((aligned(8))) G10Sl2 {
    char p[LOM_WINSZ];
    int f48d730() __asm__("__ZN4G5Ui7f48d730Ev");
char lom_gap_0[32]; };
struct G10Tb {
    char p[0x25598];
    char lom_gap_0[1744]; int n;
    char p2[4];
    G10Sl2 *tab;
    G10Sl2 *tab_get_5005f0(unsigned h);
};
G10Sl2 *G10Tb::tab_get_5005f0(unsigned h)
{
    if ((h & 0xff000000) == 0x11000000) {
        int i = h & 0xffffff;
        if (i >= 0 && i < n) {
            if (((G10Sl2 *)((char *)tab + (( lom_ix ( ( i * LOM_WINSZ) ) - 0 ) / 128 * 224 + 0 )))->f48d730())
                return (G10Sl2 *)((char *)tab + (( lom_ix ( ( i * LOM_WINSZ))- 0 ) / 128 * 224 + 0 ) ) ;
        }
    }
    return 0;
}
