#include "../../include/lom/unit.h"
#include "../../include/lom/game/map/terrain.h"
G9Sd::G9Sd(int *s)
{
    f4ef600();
    f44 = lom_cld(8, &(s[0]));
    lom_cst(8, &(f1c),  (lom_cld(8, &(s[(2)]))));
    f48 = lom_cld(8, &(s[(4)]));
    f4c = lom_cld(8, &(s[(6)]));
    f50 = lom_cld(8, &(s[(10)]));
    f54 = lom_cld(8, &(s[(8)]));
    f58 = lom_cld(8, &(s[(14)]));
    f5c = lom_cld(8, &(s[(16)]));
    f60 = lom_cld(8, &(s[(18)]));
    f64 = lom_cld(8, &(s[(20)]));
    f70 = lom_cld(8, &(s[(26)]));
    f74 = lom_cld(8, &(s[(28)]));
    f68 = lom_cld(8, &(s[(22)]));
    f6c = lom_cld(8, &(s[(24)]));
}
