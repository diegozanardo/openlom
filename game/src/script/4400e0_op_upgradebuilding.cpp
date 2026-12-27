#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/ops_g.h"
void __cdecl op_upgradebuilding(GameScript *vm)
{
    int y, x;
    {
        ScriptValue a = ((OgVM *)vm)->pop_raise_inline();
        int fy;
        float gy;
        if (!script_value_decode(&a, &y, &fy, &gy)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        ScriptValue b = ((OgVM *)vm)->pop_raise_inline();
        float gx;
        int fx;
        if (!script_value_decode(&b, &x, (int *)&gx, (float *)&fx)) {
            vm->throw_error(0xe);
            return;
        }
    }
    {
        Entity *c = g_state.find(x, 2);
        Entity *d = g_state.find(x, 3);
        if (c == 0 && d == 0) {
            vm->set_error_message(g_5566b8);
            return;
        }
        Entity *link;
        int id;
        if (c != 0) {
            link = c->get_link();
            id = ( lom_cld ( 8 , & OG_FLD(c, 176 ) ));
        } else {
            link = d->get_link();
            id = 0;
        }
        ((OgGS *)&g_state)->f44f1c0(x, id, y, link, -1);
    }
}
