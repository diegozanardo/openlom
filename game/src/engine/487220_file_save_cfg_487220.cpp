#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
extern char g_556168[];
extern int g_586770, g_586774, g_586778, g_58677c, g_586784, g_5d20bc;
void *__cdecl f539610(char *name, char *mode);
struct CfgEl { int a; char lom_gap_0[4]; int  b; void *c; };
struct G5GsAF : GameState { int file_save_cfg_487220(); };
int G5GsAF::file_save_cfg_487220()
{
    void *fp = f539610("lom.cfg", g_556168);
    if (fp == 0)
        return 0;
    eng_fwrite(&g_586770, 4, 1, fp);
    eng_fwrite(&g_586774, 4, 1, fp);
    eng_fwrite(&g_586778, 4, 1, fp);
    eng_fwrite(&g_58677c, 4, 1, fp);
    if (*(CfgEl **)((char *)this + (336)) != 0) {
        eng_fwrite((char *)this + (332), 4, 1, fp);
        CfgEl *arr = *(CfgEl **)((char *)this + (336));
        for (int i = 0; i < *(int *)((char *)this + (332)); i++)
            (LOM_UNSHIFTED("src/eng/487220_file_save_cfg_487220.cpp:20: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&arr[i].b, 4, 1, fp));
    }
    (LOM_UNSHIFTED("src/eng/487220_file_save_cfg_487220.cpp:22: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite((char *)this + 0x28, 4, 1, fp));
    eng_fwrite((char *)&g_5a8080 + g_5a7d8c * 0x400, 4, 1, fp);
    eng_fwrite((char *)this + 8, 0x10, 1, fp);
    eng_fwrite(&g_586784, 4, 1, fp);
    eng_fwrite(lom_gv_5aa258, 4, 1, fp);
    eng_fwrite(&g_5d20bc, 4, 1, fp);
    eng_free(fp);
    return 1;
}
