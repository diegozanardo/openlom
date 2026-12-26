#include "../../include/lom/unit.h"
struct __attribute__((aligned(8))) T {
    void *w[9];
    T();
};
T::T()
{
    w[2] = 0;
    w[3] = 0;
    w[7] = 0;
    w[4] = 0;
    w[6] = 0;
    w[5] = 0;
    w[8] = 0;
    w[0] = 0;
    w[1] = 0;
}
