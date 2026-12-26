#include "../../include/lom/unit.h"
extern "C" int __cdecl atexit(void(__cdecl *)(void)) __asm__("__Z6atexitv");
void __cdecl f428c90(void) __asm__("__Z23misc_static_dtor_428c90v");
void misc_atexit_428c80(void)
{
    atexit(f428c90);
}
