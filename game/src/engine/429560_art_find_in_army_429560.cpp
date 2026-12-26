#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
G1DNode *G1DFA::f429560(int key, int *out)
{
    int i = 0;
    if (cnt > 0) {
        G1DSelf *t = s;
        for (;;) {
            G1DNode *r = t->f428840(key);
            if (r != 0) {
                *out = i;
                return r;
            }
            i++;
#ifdef __LP64__
            t = (G1DSelf *)lom_slot4c_nextp((char *)t);
#else
            t = (G1DSelf *)((char *)t + 0x4c);
#endif
            if (i >= cnt)
                break;
        }
    }
    *out = -1;
    return 0;
}
