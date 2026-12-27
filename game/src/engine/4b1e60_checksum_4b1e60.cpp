#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
int __stdcall g7_4b1e60(int *p1, int *p2, int p3)
{
    int sum = 0;
    int r = 0;
    int len = 0;
    void *fp = f539610(g7_4b54c0(), g_5572ec);
    if (fp != 0) {
        len = f548e10(f548ec0(fp));
        char *buf = (char *)eng_dbg_alloc(len, eng_dbg_file, 0x3fa, 0);
        eng_fread(buf, 1, len, fp);
        int i = 0;
        if (0 < len) {
            do {
                sum += (unsigned char)buf[i];
                i++;
            } while (i < len);
        }
        if (buf != 0)
            eng_dbg_free(buf, eng_dbg_file, 0x3f6, 0);
        eng_free(fp);
    }
    switch (p3) {
    case 0:
        if (*p1 == len && *p2 == sum)
            r = 1;
        g_583ad4 = len;
        g_583ad8 = sum;
        break;
    case 1:
        g_583ad4 = len;
        g_583ad8 = sum;
        r = 1;
        break;
    }
    *p1 = len;
    *p2 = sum;
    return r;
}
