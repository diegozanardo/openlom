#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#ifdef __LP64__
void f49a220(void *self) __asm__("__ZN5G6Tab7f49a220Ev");
void ui_thunk_49a210(void *self)
{
    f49a220(self);
}
#else
void f49a220(void);
void ui_thunk_49a210(void)
{
    f49a220();
}
#endif
