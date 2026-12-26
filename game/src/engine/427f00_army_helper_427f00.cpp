#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
struct Self {
    int army_helper_427f00(void *fp);
};
int Self::army_helper_427f00(void *fp)
{
    if (eng_fwrite(this, 4, 1, fp) != 1)
        return 0;
    if (eng_fwrite(&PF(this, int, 4), 4, 1, fp) != 1)
        return 0;
    if (eng_fwrite(&PF(this, int, 0xc), 4, 1, fp) != 1)
        return 0;
    if (eng_fwrite(&PF(this, int, 8), 4, 1, fp) != 1)
        return 0;
    return eng_fwrite(&PF(this, int, 0x10), 4, 1, fp) == 1;
}
