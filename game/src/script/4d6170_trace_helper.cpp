#include <stdio.h>
extern "C" FILE *lom_crt_fopen(const char *, const char *);
#define fopen lom_crt_fopen
#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include <stdio.h>
void __fastcall script_trace_helper(GameScript *vm)
{
    FILE *f = fopen(vm->path_660, "ab");
    if (f) {
        fprintf(f, c3_str_55e7d0);
        fclose(f);
    }
}
