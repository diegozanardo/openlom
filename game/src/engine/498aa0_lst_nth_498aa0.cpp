#include "../../include/lom/unit.h"
#include "../../include/lom/game/graphics/sprite_import.h"
int G6Lst::f498aa0(int idx, int k){ int r = -1; int i = 0; if (idx < 0 || idx >= 10) return -1; G6Nd *n = bk[idx].head; while (n != 0) { if (i == idx) { r = lom_cld(8, &(n->it->f28)); break; } n = n->next; i++; } return r; }
