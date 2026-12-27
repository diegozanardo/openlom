#include "../../include/lom/unit.h"
#include "../../include/lom/game/army/pooled_records.h"
int G2dK0::f44b810(void *fpa)
{
    void *fp = fpa;
    f44b660(fp);
    if (g_5aa12c < 0x3c) {
        f5397f0(&fpa, 4, 1, fp);
        f5397f0(&fpa, 4, 1, fp);
        f5397f0(&fpa, 4, 1, fp);
        f5397f0(&fpa, 4, 1, fp);
    }
    f5397f0(&f14, 4, 1, fp);
    if (g_5aa12c >= 0x4f) {
        f5397f0(&f18, 4, 1, fp);
        f5397f0(&f1c, 4, 1, fp);
        f5397f0(&f20, 4, 1, fp);
        f5397f0(&f24, 4, 1, fp);
    }
    return 1;
}
