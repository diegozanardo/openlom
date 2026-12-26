#include "../../include/lom/unit.h"
#include "../frozen/a1141f2a52632967.h"
#ifdef __LP64__
void __cdecl op_loadcursorimp(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    char *s;
    if (W2c1ClrErr(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) == 8) {
        s = v.s;
    } else {
        vm->throw_error(0xe);
        s = 0;
    }
    if (s)
        ((B4727b0 *)g_5a9e04)->f4727b0((unsigned char *)s);
}
#else
void __cdecl op_loadcursorimp(GameScript *vm)
{
    ScriptValue v = vm->pop_inline();
    int s;
    if (W2c1ClrErr(vm)) {
        s = 0;
    } else if ((v.tag & 0xff) == 8) {
        s = v.i;
    } else {
        vm->throw_error(0xe);
        s = 0;
    }
    if (s)
        ((B4727b0 *)g_5a9e04)->f4727b0(s);
}
#endif
