#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct G11Q8w {
    int w[8];
    int sext_write_50b800(void *fp);
};
int G11Q8w::sext_write_50b800(void *fp)
{
    eng_fwrite(&w[0], 4, 1, fp);
    eng_fwrite(&w[1], 4, 1, fp);
    eng_fwrite(&w[2], 4, 1, fp);
    eng_fwrite(&w[7], 4, 1, fp);
    eng_fwrite(&w[3], 4, 1, fp);
    eng_fwrite(&w[4], 4, 1, fp);
    return 1;
}
