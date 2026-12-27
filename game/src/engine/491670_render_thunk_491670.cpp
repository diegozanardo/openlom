#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#ifdef __LP64__
void f491680(void *self) __asm__("__ZN5G6Imp7f491680Ev");
void render_thunk_491670(void *self)
{
    f491680(self);
}
#else
void f491680(void);
void render_thunk_491670(void)
{
    f491680();
}
#endif
