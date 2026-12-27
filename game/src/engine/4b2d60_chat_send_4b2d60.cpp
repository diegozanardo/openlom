#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
#include "../../include/lom/lp64.h"
extern char g_55ce5c[];
void __fastcall g7_4b2d60(G7Pk *p)
{
    char buf[300];
    char *e = (g_5a7d8c < 0 || g_5a7d8c >= 16) ? (char *)0 : (char *)p + ( 32252 ) + g_5a7d8c * LOM_PLSTRIDE;
    if (e != 0) {
        f53a090(buf, (const char *)&g_55ce5c, e + 0x44, (char *)p + (539));
        f53a090(p->s138, g_55ce54, buf);
        p->f4b23e0();
        ((G7Sx *)p)->f4b2df0();
    }
}
