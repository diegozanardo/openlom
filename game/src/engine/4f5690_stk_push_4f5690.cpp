#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#ifdef __LP64__
#define E3ITEM_BYTES 0x38
#else
#define E3ITEM_BYTES 0x20
#endif
struct G10Sk2 {
    char p[0x114];
    char *base;
    char ***sp;
    int stk_push_4f5690(int i);
};
int G10Sk2::stk_push_4f5690(int i)
{
    if (i >= 0) {
        char *e = base + i * (56 + 0 * (int)sizeof(char));
        char **t = *sp - 1;
        *sp = t;
        *t = e;
    }
    return 0;
}
