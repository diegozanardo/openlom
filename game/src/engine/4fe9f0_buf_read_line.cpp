#include "../../include/lom/unit.h"
struct Buf {
    char *data;
    int p04;
    char lom_gap_0[4]; unsigned size;
    char lom_gap_1[4]; int p0c;
    unsigned pos;
    char *buf_read_line(char *out, int n);
};
char *Buf::buf_read_line(char *out, int n)
{
    char *s = data;
    if (s != 0 && pos < size && out != 0 && n >= 1) {
        int lf = 0, cr = 0;
        int i = 0;
        s += pos;
        for (; (unsigned)i < size + pos; i++, s++) {
            char c = *s;
            if (c == 10) {
                if (lf)
                    break;
                lf = 1;
            } else if (c == 13) {
                if (cr)
                    break;
                cr = 1;
            } else {
                if (cr)
                    break;
                if (lf)
                    break;
            }
            if (i < n - 1)
                out[i] = c;
        }
        pos += i;
        if (i < n)
            out[i] = 0;
        else
            out[n - 1] = 0;
        return out;
    }
    return 0;
}
