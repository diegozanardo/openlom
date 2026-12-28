#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#ifdef __LP64__
extern "C" void lom_names_full(int capacity);
#endif
int __fastcall script_name_from_buf(GameScript *vm, int edx_unused, ScriptValue *out, void *fp)
{
    char buf[0xc8];
    unsigned len;
    if (c3_fread(&len, 4, 1, fp) != 1)
        return 0;
    if (len >= 0xc8)
        return 0;
    if (c3_fread(buf, len, 1, fp) != 1)
        return 0;
    buf[len] = 0;
    lom_cst(8, &(out->tag),  (5));
    NameRec **link = &vm->name_root;
    NameRec *n = *link;
    int id;
    for (;;) {
        if (!n) {
#ifdef __LP64__
            if (vm->name_next >= vm->name_capacity) lom_names_full(vm->name_capacity);
#endif
            n = (NameRec *)script_dbg_alloc((int)sizeof(NameRec), script_dbg_file, 0x3ef, 0);
            if (!n) { id = vm->name_capacity; break; }
            int l = strlen(buf);
            n->name = (char *)script_dbg_alloc(l + 1, script_dbg_file, 0x3fa, 0);
            if (!n->name) { script_dbg_free(n, script_dbg_file, 0x3eb, 0); id = 0; break; }
            vm->name_bytes += l + (int)sizeof(NameRec) + 1;
            vm->names[vm->name_next] = n;
            n->left = 0; n->right = 0;
            n->id = vm->name_next;
            vm->name_next++;
            n->cache_dict = 0; n->cache_index = 0;
            strcpy(n->name, buf);
            *link = n;
            id = n->id;
            break;
        }
        int c = strcmp(buf, n->name);
        if (c == 0) { id = n->id; break; }
        link = c < 0 ? &n->left : &n->right;
        n = *link;
    }
    lom_cst(8, &(out->i),  (id));
    return 1;
}
