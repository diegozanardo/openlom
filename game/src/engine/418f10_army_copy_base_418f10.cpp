extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Base44c : Blk44 {
    Base44c *army_copy_base_418f10(const Base44c *s);
};
Base44c *Base44c::army_copy_base_418f10(const Base44c *s)
{
    *(Blk44 *)this = *(const Blk44 *)s;
    lom_cst(8, &(d[(22)]),  (0));
    return this;
}
