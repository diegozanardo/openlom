#include "../../include/lom/unit.h"
extern "C" int __cdecl atexit(void(__cdecl *)(void)) __asm__("__Z6atexitv");
void __cdecl f428e60(void) __asm__("__Z23misc_static_dtor_428e60v");
void misc_atexit_428e50(void)
{
    atexit(f428e60);
}
