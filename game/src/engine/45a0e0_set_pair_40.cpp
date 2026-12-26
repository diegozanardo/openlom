#include "../../include/lom/unit.h"
struct G3Pair40 {
    char p[0x40];
    int a, b;
    void set_pair_40(int x, int y);
};
void G3Pair40::set_pair_40(int x, int y)
{
    a = x;
    b = y;
}
