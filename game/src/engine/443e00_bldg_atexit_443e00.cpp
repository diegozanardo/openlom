#include "../../include/lom/unit.h"
extern "C" int __cdecl atexit(void(__cdecl *)(void)) __asm__("__Z6atexitv");
void __cdecl h443e10(void) __asm__("__Z15bldg_sub_579088v");
void bldg_atexit_443e00(void)
{
    atexit(h443e10);
}
