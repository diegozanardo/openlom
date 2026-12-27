#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct Self : PathMark {
    int cls9_tu_4ada10(void *fp);
};
int Self::cls9_tu_4ada10(void *fp)
{
    PathMark::read(fp);
    eng_fread(&PF(this, int, 136), 1, 0x5c, fp);
    eng_fread(&PF(this, int, 228), 1, 4, fp);
    eng_fread(&PF(this, int, 232), 1, 4, fp);
    eng_fread(&PF(this, int, 236), 1, 4, fp);
    eng_fread(&PF(this, int, 240), 1, 4, fp);
    eng_fread(&PF(this, int, 244), 1, 4, fp);
    eng_fread(&PF(this, int, 248), 1, 4, fp);
    eng_fread(&PF(this, int, 252), 1, 4, fp);
    eng_fread(&PF(this, int, 256), 1, 4, fp);
    eng_fread(&PF(this, int, 260), 1, 4, fp);
    eng_fread(&PF(this, int, 264), 1, 4, fp);
    return 1;
}
