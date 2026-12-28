#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
int PathMark::read(void *fp)
{
    do { int lom_t = 0; eng_fread(&lom_t, 4, 1, (fp)); lom_cst(8, &((class_id)),  (lom_t)); } while (0);
    lom_cst(8, &(f08),  (0));
    lom_cst(8, &(pos_x),  (0));
    lom_cst(8, &(pos_y),  (0));
    do { int lom_t = 0; eng_fread(&lom_t, 4, 1, (fp)); lom_cst(8, &((location)),  (lom_t)); } while (0);
    do { int lom_t = 0; eng_fread(&lom_t, 4, 1, (fp)); lom_cst(8, &((f20)),  (lom_t)); } while (0);
    do { int lom_t = 0; eng_fread(&lom_t, 4, 1, (fp)); lom_cst(8, &((f24)),  (lom_t)); } while (0);
    do { int lom_t = 0; eng_fread(&lom_t, 4, 1, (fp)); lom_cst(8, &((id)),  (lom_t)); } while (0);
    do { int lom_t = 0; eng_fread(&lom_t, 4, 1, (fp)); lom_cst(8, &((flags)),  (lom_t)); } while (0);
    return 1;
}
