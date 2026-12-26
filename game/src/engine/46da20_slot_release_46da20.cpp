#include "../../include/lom/unit.h"
#include "../frozen/02f398e8120d2871.h"
 
void __stdcall g4ds_tsprite_count_dec() __asm__("__Z11pool_sub_10v");
void __stdcall f539eb0(void *, int, int, void (__stdcall *)());
struct T46da20 {
    int f0, f4;
    void *arr;
    void slot_release();
};
void T46da20::slot_release()
{
    f539eb0(&arr, 0x30, 0x64, g4ds_tsprite_count_dec);
}
