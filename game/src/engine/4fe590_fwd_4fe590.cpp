#include "../../include/lom/unit.h"
#include "../frozen/0b2dcdf4b1eafc53.h"
#include "../../include/lom/types/c_g9dlgcall.h"
struct __attribute__((aligned(8))) G10Fq {
    char p[0x268];
    char lom_gap_0[212]; int a;
    int b;
    char lom_gap_1[4]; char pad[8];
    G9DlgCall s;
    void fwd_4fe590();
};
void G10Fq::fwd_4fe590()
{
    s.f4c9830(a, b);
}
