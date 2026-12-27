#include "../../include/lom/unit.h"
#include "../../include/lom/game/battle/army_orders_script.h"
extern GameStateB9 g_5aa12c;
Entity *TableB9::load_b(void *fp)
{LOM_UNSHIFTED("src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp: view parted flow: V:__ZN7TableB96load_bEPv:e~10:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp + 0x0 as V:__ZN7TableB96load_bEPv:e~21:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp"); LOM_UNSHIFTED("src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp: view parted flow: V:__ZN7TableB96load_bEPv:e~11:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp + 0x0 as V:__ZN7TableB96load_bEPv:e~21:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp"); LOM_UNSHIFTED("src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp: view parted flow: V:__ZN7TableB96load_bEPv:e~12:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp + 0x0 as V:__ZN7TableB96load_bEPv:e~21:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp"); LOM_UNSHIFTED("src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp: view parted flow: V:__ZN7TableB96load_bEPv:e~15:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp + 0x0 as V:__ZN7TableB96load_bEPv:e~21:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp"); LOM_UNSHIFTED("src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp: view parted flow: V:__ZN7TableB96load_bEPv:e~21:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp + 0x0 as T:T47cb00@src/eng/47cb00_cls7_tu_47cb00.cpp"); LOM_UNSHIFTED("src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp: view parted flow: V:__ZN7TableB96load_bEPv:e~7:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp + 0x0 as V:__ZN7TableB96load_bEPv:e~21:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp"); LOM_UNSHIFTED("src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp: view parted flow: V:__ZN7TableB96load_bEPv:e~8:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp + 0x0 as V:__ZN7TableB96load_bEPv:e~21:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp"); LOM_UNSHIFTED("src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp: view parted flow: V:__ZN7TableB96load_bEPv:e~9:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp + 0x0 as V:__ZN7TableB96load_bEPv:e~21:51510@src/eng/4f6e70_sprites_load_variant_a_4f6e70.cpp");
    Entity *first = 0;
    if (fp == 0)
        return 0;
    lom_cst(8, &(no_sort),  (1));
    int n;
    eng_fread(&n, 4, 1, fp);
    for (int i = 0; i < n; i++) {
        int cls;
        Entity *e;
        Sp60 *s = 0;
        eng_fread(&cls, 4, 1, fp);
        switch (cls) {
        case 0: e = (Entity *)new ArmyC; break;
        case 1: e = (Entity *)(s = new Sp60); break;
        case 2: e = (Entity *)new BldgC; break;
        case 3: e = (Entity *)new City; break;
        case 4: e = (Entity *)new Cls4; break;
        case 7: e = f47cbd0(); break;
        case 8: e = (Entity *)new Cls8; break;
        case 9: e = (Entity *)new Cls9; break;
        default:
            g_584ae8.f5047d0("Unrecognized sprite type");
            lom_cst(8, &(no_sort),  (0));
            return 0;
        }
        e->table = this;
        e->read(fp);
        if (s && first == 0 && PF(s, int, 168) >= 0)
            first = (Entity *)s;
        else
            g_5aa12c.fn_483be0(e);
    }
    lom_cst(8, &(no_sort),  (0));
    return first;
}
