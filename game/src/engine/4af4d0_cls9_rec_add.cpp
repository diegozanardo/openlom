extern "C" void *memcpy(void *, const void *, decltype(sizeof 0));
#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Rec {
    int w[13];
char lom_gap_0[28]; };
struct RecList {
    int cap;
    int count;
    Rec *buf;
    int cls9_rec_add(Rec *r);
};
int RecList::cls9_rec_add(Rec *r)
{
    int n = count;
    if (n >= cap)
        return -1;
    if (buf == 0)
        return -1;
    buf[n] = *r;
    count++;
    return n;
}
