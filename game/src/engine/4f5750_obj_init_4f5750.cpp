#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/containers.h"
#ifdef __LP64__
extern void *lom_584aac;
#define g_584aac lom_584aac
struct G10I {
    char p[8];
    int i4;
    void *i8;
    void *ic;
#else
extern int g_584aac;
struct G10I {
    char p[4];
    int i4;
    int i8;
    int ic;
#endif
    void obj_init_4f5750();
};
void G10I::obj_init_4f5750()
{
    i8 = 0;
    ic = g_584aac;
    i4 = -1;
}
