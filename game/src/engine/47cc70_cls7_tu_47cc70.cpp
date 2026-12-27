#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
struct T47cc70 : Entity {
    void cls7_tu_47cc70(ArmyA *s);
};
struct SrcA : ArmyA {
    Map *get_map() __asm__("__ZN4G9Ct7f4c6fc0Ev");
};
void T47cc70::cls7_tu_47cc70(ArmyA *s)
{
    lom_cst(8, &((*(int *)((char *)this + (136)))),  (lom_cld(8, &(s->id))));
    lom_cst(8, &((*(int *)((char *)this + (144)))),  (lom_cld(8, &(s->cur))));
    EF(int, 152) = lom_cld ( 8 , & ( s->slots[s->cur].w[0]) ) ;
    EF(int, 184) = 0;
    EF(int, 188) = 0;
    EF(int, 176) = 0;
    EF(int, 180) = 0;
    ((SrcA *)s)->get_map()->insert_entity(this, s->location);
    flags |= 0xa;
    EF(int, 208) = 0;
    vslot11();
}
