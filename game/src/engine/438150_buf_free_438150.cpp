#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/b5df001a05084232.h"
void G2BA::f438150()
{
    if (data != 0) {
        eng_dbg_free(data, eng_dbg_file, 0x3f6, 0);
        data = 0;
        cnt = 0;
        cap = 0;
        f48 = 0;
        f4c = 0;
    }
}
