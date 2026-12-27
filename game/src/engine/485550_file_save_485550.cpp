#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/types/g9_records.h"
#include "../../include/lom/types/c_g7mapcall.h"
#include "../../include/lom/types/g9_records.h"
extern char g_556168[];
extern int g_55b1b0;
void *__cdecl f539610(char *name, char *mode);
struct G5GsAB : GameState { int file_save_485550(char *name); };
int G5GsAB::file_save_485550(char *name)
{
    void *fp = f539610(name, g_556168);
    if (fp == 0)
        return 0;
    (LOM_UNSHIFTED("src/eng/485550_file_save_485550.cpp:14: io: file image of 4 bytes holds pointers (8 native)"), eng_fwrite(&g_55b1b0, 4, 1, fp));
    ((G7MapCall *)((char *)this + (29616)))->f4a5440(fp);
    ((G9Lq *)((char *)this + (29656)))->f4eeb00(fp);
    ((G9Fl *)((char *)this + (30760)))->f4c8fc0(fp);
    eng_free(fp);
    return 1;
}
