#include <stdio.h>
extern "C" FILE *lom_crt_fopen(const char *, const char *);
#define fopen lom_crt_fopen
#include "../../include/lom/unit.h"
#include "../../include/lom/game/script/machine.h"
#include <stdio.h>
#include "../../include/lom/lp64.h"
void GameScript::print_helper(lom_svpay arg)
{
    FILE *f = fopen(path_660, "ab");
    if (f) {
        fprintf(f, "%s\r\n", LOM_SVA(char *, arg));
        fclose(f);
    }
}
