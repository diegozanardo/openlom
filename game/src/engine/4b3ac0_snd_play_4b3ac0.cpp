#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/map_engine.h"
extern char g_55ce80[];
extern char g_55ce90[];
extern char g_55ceac[];
extern char g_55cebc[];
extern char g_55cecc[];
extern char g_55cedc[];
extern char g_55ceec[];
extern char g_55cefc[];
extern "C" __declspec(dllimport) void *__stdcall GetDC(void *);
extern "C" __declspec(dllimport) int __stdcall TextOutA(void *, int, int, const char *, int);
extern void *g_584d54;
void G7Pq::f4b3ac0()
{
    G7Music *m = (G7Music *)this;
    switch (m->mood) {
    default:
        if (m->part == 0) {
            f53a090(m->next, g_55cefc, m->path, m->variant);
        } else {
            f53a090(m->next, g_55ceec, m->path, m->variant);
            m->variant = m->variant == 1 ? 2 : 1;
            goto done;
        }
        break;
    case 1:
        if (m->part == 0) {
            if (m->level == 5) {
                f53a090(m->next, g_55ce90, m->path);
                goto done;
            }
            f53a090(m->next, g_55cedc, m->path, m->level);
        } else {
            if (m->level == 5) {
                m->stream[0].state = 1;
                goto done;
            }
            f53a090(m->next, g_55cecc, m->path, m->level);
        }
        break;
    case 0:
        if (m->part == 0) {
            if (m->level == 5) {
                f53a090(m->next, g_55ce80, m->path);
                goto done;
            }
            f53a090(m->next, g_55cebc, m->path, m->level);
        } else {
            if (m->level == 5) {
                m->stream[0].state = 1;
                goto done;
            }
            f53a090(m->next, g_55ceac, m->path, m->level);
        }
        break;
    }
done:
    if (m->show_name != 0) {
        void *dc = GetDC(g_584d54);
        TextOutA(dc, 10, 0x15e, m->next, strlen(m->next));
    }
}
