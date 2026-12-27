#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#ifdef __LP64__
extern "C" void lom_log(int, const char *, ...);
extern "C" char *getenv(const char *);
static int lom_trace_loc_on = -1;
static int lom_trace_loc_n;
#endif
int Map::link_loc(EntityBase *e, int loc)
{
#ifdef __LP64__
    if (lom_trace_loc_on < 0)
        lom_trace_loc_on = getenv("LOM_TRACE_LOC") != 0;
    if (lom_trace_loc_on && cells_count == 16384 && lom_trace_loc_n < 4000) {
        lom_trace_loc_n++;
        if (e->class_id == 0)
            lom_log(1, "trace_loc class=%d owner=%d loc=%d x=%d y=%d lw=%d ra=%p", e->class_id, ((Entity *)e)->owner, loc, loc % lw, loc / lw, lw, __builtin_return_address(0));
        else
            lom_log(1, "trace_loc class=%d owner=- loc=%d x=%d y=%d lw=%d ra=%p", e->class_id, loc, loc % lw, loc / lw, lw, __builtin_return_address(0));
    }
#endif
    if (loc < 0 || loc >= loc_count)
        return 0;
    Entity *head = locs[loc].head;
    for (Entity *p = head; p != 0; p = p->next) {
        if (p == e)
            return 1;
    }
    e->next = head;
    locs[loc].head = (Entity *)e;
    return 1;
}
