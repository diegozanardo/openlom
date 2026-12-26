#include "../../include/lom/unit.h"
extern "C" int __cdecl atexit(void (__cdecl *)(void)) __asm__("__Z6atexitv");
void __cdecl f49de10(void) __asm__("__Z18static_dtor_49de10v");
void tu_49de00()
{
    atexit(f49de10);
}
