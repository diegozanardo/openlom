#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
struct Self {
    Self *bldg_dtor_448590(unsigned flags);
    void a() __asm__("__ZN5BldgCD1Ev");
};
Self *Self::bldg_dtor_448590(unsigned flags)
{
    a();
    if ((flags & 1) && this)
        eng_dbg_free(this, eng_dbg_file, 0x3eb, 0);
    return this;
}
