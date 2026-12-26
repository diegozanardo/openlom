#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_T49dbe0.h"
struct __attribute__((aligned(8))) K4b0990 : T49dbe0 {
    char p[0x3c];
    char lom_gap_0[60]; int link;
};
struct T4b0990 {
    K4b0990 *f0, *f4, *f8;
    void cls7_helper_4b0990(int id);
};
void T4b0990::cls7_helper_4b0990(int id)
{
    if (f0 != 0 && f0->link == id)
        f0->army_update_49dbe0();
    if (f4 != 0 && f4->link == id)
        f4->army_update_49dbe0();
    if (f8 != 0 && f8->link == id)
        f8->army_update_49dbe0();
}
