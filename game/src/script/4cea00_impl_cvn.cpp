#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include "../../include/lom/lp64.h"
#ifdef __LP64__
extern "C" void lom_names_full(int capacity);
#endif
void GameScript::impl_cvn()
{
    ScriptValue v = pop_inline();
    if ((v.tag & 0xff) != 8) {
        throw_error(0xe);
        return;
    }
    NameRec **link = &name_root;
    const char *s = LOM_SVS(const char *, v);
    unsigned tag = (v.tag & 0x100) | 5;
    int id;
    NameRec *n = *link;
    for (;;) {
        if (!n) {
#ifdef __LP64__
            if (name_next >= name_capacity) lom_names_full(name_capacity);
#endif
            n = (NameRec *)script_dbg_alloc((int)sizeof(NameRec), script_dbg_file, 0x3ef, 0);
            if (!n) { id = name_capacity; break; }
            int len = strlen(s);
            n->name = (char *)script_dbg_alloc(len + 1, script_dbg_file, 0x3fa, 0);
            if (!n->name) { script_dbg_free(n, script_dbg_file, 0x3eb, 0); id = 0; break; }
            name_bytes += len + (int)sizeof(NameRec) + 1;
            names[name_next] = (NameRec *)n;
            n->left = 0; n->right = 0;
            n->id = name_next;
            name_next++;
            n->cache_dict = 0; n->cache_index = 0;
            strcpy(n->name, s);
            *link = n;
            id = n->id;
            break;
        }
        int c = strcmp(s, n->name);
        if (c == 0) { id = n->id; break; }
        link = c < 0 ? &n->left : &n->right;
        n = *link;
    }
    if (sp != 0) {
        ScriptValue *st = stack;
        int k = sp - 1;
        sp = k;
        lom_cst(8, &(st[k].tag),  (tag));
        lom_cst(8, &(st[k].i),  (id));
        return;
    }
    throw_error(3);
}
