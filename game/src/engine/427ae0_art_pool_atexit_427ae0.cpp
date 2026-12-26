#include "../../include/lom/unit.h"
extern "C" int __cdecl atexit(void(__cdecl *)(void)) __asm__("__Z6atexitv");
void __cdecl f427af0(void) __asm__("__Z27art_pool_static_dtor_427af0v");
void art_pool_atexit_427ae0(void)
{
    atexit(f427af0);
}
