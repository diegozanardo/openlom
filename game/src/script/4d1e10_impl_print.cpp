#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include <stdio.h>
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern "C" char *lom_sx_find_label(void *sx, int c, long v);
#endif
void GameScript::impl_print()
{
    ScriptValue v = pop_inline();
    strcpy(g_print_buf, "?");
    switch (v.tag & 0xff) {
    case 0:
        strcpy(g_print_buf, "null");
        break;
    case 1:
        sprintf(g_print_buf, "%d", v.i);
        print_helper(LOM_SVP(g_print_buf));
        return;
    case 2:
        sprintf(g_print_buf, "%g", (double)v.i * 0.00390625);
        print_helper(LOM_SVP(g_print_buf));
        return;
    case 4:
        sprintf(g_print_buf, "%g", (double)v.f);
        print_helper(LOM_SVP(g_print_buf));
        return;
    case 5:
        if (v.tag & 0x100)
            sprintf(g_print_buf, "/%s (id=%u)", *(char **)((char *)names[v.i] + (8)), v.i);
        else
            sprintf(g_print_buf, "%s (id=%u)", *(char **)((char *)names[v.i] + (8)), v.i);
        print_helper(LOM_SVP(g_print_buf));
        return;
    case 6:
        if (v.tag & 0x100)
            strcpy(g_print_buf, "[ ... ]");
        else
            strcpy(g_print_buf, "{ ... }");
        break;
    case 7:
        strcpy(g_print_buf, "<< ... >>");
        break;
    case 8:
        sprintf(g_print_buf, "\"%s\"", LOM_SVS(char *, v));
        print_helper(LOM_SVP(g_print_buf));
        return;
    case 9: {
#ifdef __LP64__
        char *t = lom_sx_find_label(this, v.tag, LOM_SVQ(v));
#else
        char *t = this->tag_text(v.tag, LOM_SVV(v));
#endif
        if (t == 0)
            strcpy(g_print_buf, "???");
        else
            strcpy(g_print_buf, t);
        strcat(g_print_buf, "(operator)");
        break;
    }
    case 10:
        strcpy(g_print_buf, "[");
        break;
    case 11:
        strcpy(g_print_buf, "]");
        break;
    case 12:
        strcpy(g_print_buf, "{");
        break;
    case 13:
        strcpy(g_print_buf, "}");
        break;
    case 14:
        strcpy(g_print_buf, "<<");
        break;
    case 15:
        strcpy(g_print_buf, ">>");
        break;
    }
    print_helper(LOM_SVP(g_print_buf));
}
