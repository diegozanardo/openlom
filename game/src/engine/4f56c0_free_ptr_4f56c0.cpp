#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
extern char g_573258[];
struct G10Fp {
    void *p;
    void free_ptr_4f56c0();
};
void G10Fp::free_ptr_4f56c0()
{
    if (p != 0)
        eng_dbg_free(p, g_573258, 0x3f6, 0);
}
