#include "../../include/lom/unit.h"
extern "C" int __cdecl atexit(void (__cdecl *)(void)) __asm__("__Z6atexitv");
void __cdecl f410b90(void) __asm__("__Z9tu_410b90v");
void tu_410b80()
{
    atexit(f410b90);
}
