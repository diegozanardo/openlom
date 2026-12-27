#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
int __fastcall script_name_to_buf(GameScript *vm, int edx_unused, unsigned tag, int payload, void *fp)
{
    if ((tag & 0xff) == 5) {
        if (tag & 0x100)
            return 0;
        char *s = vm->names[payload]->name;
        if (!s)
            return 0;
        int len = strlen(s);
        if (c3_fwrite(&len, 4, 1, fp) == 1) {
            if (c3_fwrite(s, len, 1, fp) == 1)
                return 1;
            return 0;
        }
    }
    return 0;
}
