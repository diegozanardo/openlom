#include "../../include/lom/unit.h"
extern "C" int __cdecl atexit(void (__cdecl *)(void)) __asm__("__Z6atexitv");
void __cdecl f4979c0(void) __asm__("__Z18static_dtor_4979c0v");
void tu_4979b0()
{
    atexit(f4979c0);
}
