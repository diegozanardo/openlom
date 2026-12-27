#include "../../include/lom/unit.h"
#include "../../include/lom/game/files/zlib_base.h"
#include "../../include/lom/game/files/zlib.h"

#define J4_SEND_CODE(s, c, tree) J4_SEND_BITS(s, tree[c].fc, tree[c].dl)

extern "C" void __cdecl send_tree_535de0(J4Deflate *s, J4Ct *tree, int max_code)
{
    int n;
    int prevlen = -1;
    int curlen;
    int nextlen = tree[0].dl;
    int count = 0;
    int max_count = 7;
    int min_count = 4;

    if (nextlen == 0) max_count = 138, min_count = 3;

    for (n = 0; n <= max_code; n++) {
        curlen = nextlen; nextlen = tree[n + 1].dl;
        if (++count < max_count && curlen == nextlen) {
            continue;
        } else if (count < min_count) {
            do { J4_SEND_CODE(s, curlen, s->bl_tree); } while (--count != 0);
        } else if (curlen != 0) {
            if (curlen != prevlen) {
                J4_SEND_CODE(s, curlen, s->bl_tree); count--;
            }
            J4_SEND_CODE(s, 16, s->bl_tree); J4_SEND_BITS(s, count - 3, 2);
        } else if (count <= 10) {
            J4_SEND_CODE(s, 17, s->bl_tree); J4_SEND_BITS(s, count - 3, 3);
        } else {
            J4_SEND_CODE(s, 18, s->bl_tree); J4_SEND_BITS(s, count - 11, 7);
        }
        count = 0; prevlen = curlen;
        if (nextlen == 0) {
            max_count = 138, min_count = 3;
        } else if (curlen == nextlen) {
            max_count = 6, min_count = 3;
        } else {
            max_count = 7, min_count = 4;
        }
    }
}
