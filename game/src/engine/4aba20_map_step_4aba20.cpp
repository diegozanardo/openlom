#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
#ifdef __LP64__
extern "C" int _ZN5G7Map7f4aba20Eii(G7Map *m, int a, int b);
extern "C" int _ZN5G7Map7f4aba20Eii(G7Map *m, int a, int b)
{
    int w = m->lw;
    m->f4ab950(a % w, a / w, b % w, b / w, &a, &b);
    return m->loc_index(a, b);
}
#else
void G7Map::f4aba20(int a, int b)
{
    int w = lw;
    f4ab950(a % w, a / w, b % w, b / w, &a, &b);
    loc_index(a, b);
}
#endif
