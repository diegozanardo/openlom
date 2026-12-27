#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/turn_sync.h"
extern char g_58446c[];
struct G8Hr {
    int h;
    void pool_release_ref_4b9b30();
};
#ifdef __LP64__
struct P4b9b30 {
    void f4b9a00(void *id) __asm__("__ZN7P4b9a007f4b9a00EPv");
};
#endif
void G8Hr::pool_release_ref_4b9b30()
{
#ifdef __LP64__
    void *&buf = *(void **)this;
    if (buf != 0) {
        ((P4b9b30 *)&g_58446c)->f4b9a00(buf);
        buf = 0;
    }
#else
    if (h != 0) {
        ((G8Pool *)&g_58446c)->f4b9a00(h);
        h = 0;
    }
#endif
}
