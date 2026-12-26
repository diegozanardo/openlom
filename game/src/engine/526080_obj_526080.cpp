#include "../../include/lom/unit.h"
#ifdef __LP64__
struct Sl526 {
    int obj_526080();
    int f527e90(int, int *) __asm__("__ZN5G12Sl7f527e90ElPi");
};
int Sl526::obj_526080()
{
    int r = 0;
    f527e90(0x34, &r);
    return r;
}
#else
int __stdcall f527e90(int, int *);
int obj_526080()
{
    int r = 0;
    f527e90(0x34, &r);
    return r;
}
#endif
