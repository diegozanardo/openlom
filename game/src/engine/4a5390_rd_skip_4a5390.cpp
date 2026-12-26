#include "../../include/lom/unit.h"
#include "../frozen/8fd097f790eb3f26.h"
int __stdcall g7_4a5390(void *fp)
{
    int a;
    int b;
    char c[4];
    if (fp == 0)
        return 0;
    eng_fread(&a, 4, 1, fp);
    eng_fread(&b, 4, 1, fp);
    eng_fread(c, 4, 1, fp);
    g7_53a140(fp, b * a * 8, 1);
    return 1;
}
