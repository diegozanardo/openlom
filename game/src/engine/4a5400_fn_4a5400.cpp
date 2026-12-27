#include "../../include/lom/unit.h"
#include "../../include/lom/types/c_g7mapcall.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
extern char g_556168[];
#ifdef __LP64__
void *__cdecl f539610(char *, char *);
#else
void *__cdecl f539610(int, char *);
#endif
struct T4a5400 : G7MapCall {
    int fn_4a5400(lom_iptr x);
};
int T4a5400::fn_4a5400(lom_iptr x)
{
#ifdef __LP64__
    void *p = f539610(LOM_I2P(char *, x), g_556168);
#else
    void *p = f539610(x, g_556168);
#endif
    f4a5440(p);
    eng_free(p);
    return 1;
}
