#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int GameScript::free_block(void *block)
{
    AllocNode *prev = 0;
    AllocNode *n = alloc_list;
    while (n) {
        if (n->block == block) {
            if (!prev)
                alloc_list = n->next;
            else
                prev->next = n->next;
            if (n->block)
                script_dbg_free(n->block, script_dbg_file, 0x3f6, 0);
            if (n)
                script_dbg_free(n, script_dbg_file, 0x3eb, 0);
            alloc_bytes -= (int)sizeof(AllocNode);
            return 1;
        }
        prev = n;
        n = n->next;
    }
    return 0;
}
