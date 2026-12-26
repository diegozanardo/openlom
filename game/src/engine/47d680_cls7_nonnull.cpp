#include "../../include/lom/unit.h"
#include "../../include/lom/lp64.h"
struct Cls7 {
    int cls7_nonnull(void *p);
};
#ifdef __LP64__
int Cls7::cls7_nonnull(void *p)
{
    return (unsigned)(lom_uptr)p != 0;
}
#else
int Cls7::cls7_nonnull(void *p)
{
    return p != 0;
}
#endif
