#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) Rec {
    int w[13];
char lom_gap_0[28]; };
struct RecList {
    int cap;
    int count;
    Rec *buf;
    Rec *cls9_rec_at(int i);
};
Rec *RecList::cls9_rec_at(int i)
{
    if (i >= 0 && i < count && buf != 0)
        return &buf[i];
    return 0;
}
