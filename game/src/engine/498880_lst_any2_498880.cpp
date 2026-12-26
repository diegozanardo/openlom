#include "../../include/lom/unit.h"
#include "../frozen/6b3ead00d8dc0cf4.h"
int G6Lst::f498880(int idx){ if (idx < 0 || idx >= 10) return 0; if (bk[idx].head == 0) return 0; for (G6Nd *n = bk[idx].head; n != 0; n = n->next) if (g_5ae958.f406380(n->it->f28) != 0) return 1; return 0; }
