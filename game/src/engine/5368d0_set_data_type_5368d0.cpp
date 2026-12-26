#include "../../include/lom/unit.h"
#include "../frozen/dcbfa322e7753fb4.h"
#include "../frozen/eb891f48b1ab8adb.h"

extern "C" void __cdecl set_data_type_5368d0(J4Deflate *s)
{
    int n = 0;
    unsigned ascii_freq = 0;
    unsigned bin_freq = 0;
    while (n < 7)
        bin_freq += s->dyn_ltree[n++].fc;
    while (n < 128)
        ascii_freq += s->dyn_ltree[n++].fc;
    while (n < 256)
        bin_freq += s->dyn_ltree[n++].fc;
    s->data_type = (J4Byte)(bin_freq > (ascii_freq >> 2) ? 0 : 1);
}
