#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
int EntityTable::save(void *fp)
{
    int n = 0;
    if (fp == 0)
        return 0;
    for (int i = first_dynamic; i < cap; i++) {
        if (slots[i] != 0)
            n++;
    }
    eng_fwrite(&n, 4, 1, fp);
    for (int j = first_dynamic; j < cap; j++) {
        Entity *e = slots[j];
        if (e != 0) {
            int c = e->class_id;
            eng_fwrite(&c, 4, 1, fp);
            slots[j]->write(fp);
        }
    }
    return 1;
}
