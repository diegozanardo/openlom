#include "../../include/lom/unit.h"
#include "../frozen/0b2dcdf4b1eafc53.h"
#ifdef __LP64__
struct G10Stk {
    char p[0x120];
    void ***sp;
    int stk_pop_4f5660(void **v);
};
int G10Stk::stk_pop_4f5660(void **v)
{
    void *t = *v; void **n = *sp - 1; *sp = n; *n = t; *v = 0;
    return 0;
}
#else
struct G10Stk {
    char p[0x118];
    int **sp;
    int stk_pop_4f5660(int *v);
};
int G10Stk::stk_pop_4f5660(int *v)
{
    int t = *v; int *n = *sp - 1; *sp = n; *n = t; *v = 0;
    return 0;
}
#endif
