#include "../../include/lom/unit.h"
struct G11Sb {
    ~G11Sb();
};
struct __attribute__((aligned(8))) G11Dt {
    char pad[0xe0];
    char lom_gap_0[68]; char sub[1];
    void f51b820() __asm__("__ZN5G11Ar15free_arr_51b820Ev");
    ~G11Dt();
};
G11Dt::~G11Dt()
{
    f51b820(); lom_g11_sub_dtor(this);
}
