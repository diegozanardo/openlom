#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
#ifdef __LP64__
struct G6Sw;
extern "C" int _ZN4G6Sw7f49d9a0Ev(G6Sw *s);
extern "C" int _Z19render_thunk_49d880v(G6Sw *s);
extern "C" int _Z19render_thunk_49d880v(G6Sw *s)
{
    return _ZN4G6Sw7f49d9a0Ev(s);
}
#else
void f49d9a0(void);
void render_thunk_49d880(void)
{
    f49d9a0();
}
#endif
