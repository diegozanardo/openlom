#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
void *GameScript::alloc(int bytes)
{
    AllocNode *n = (AllocNode *)script_dbg_alloc((int)sizeof(AllocNode), script_dbg_file, 0x3ef, 0);
    if (!n)
        return 0;
    void *b = script_dbg_alloc(bytes, script_dbg_file, 0x3fa, 0);
    n->block = b;
    if (!b) {
        script_dbg_free(n, script_dbg_file, 0x3eb, 0);
        return 0;
    }
    alloc_bytes += (int)sizeof(AllocNode);
    n->next = alloc_list;
    alloc_list = n;
    return n->block;
}
