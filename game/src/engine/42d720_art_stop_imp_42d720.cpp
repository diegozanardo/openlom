#include "../../include/lom/unit.h"
#include "../frozen/1a35c0926dc00392.h"
#include "../frozen/c9ccc415a056f247.h"
#include "../../include/lom/types/sound_manager.h"
void G1DImp::f42d720()
{
    if (wc != -1) {
        ((SoundManager *)((char *)&g_584ae8 + (2592)))->f1398 = lom_cld(8, &(wc));
        ((SoundManager *)((char *)&g_584ae8 + (2592)))->f478920();
        lom_cst(8, &(wc),  (-1));
    }
}
