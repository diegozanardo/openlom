#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
#include "../../include/lom/types/c_g9tmcall.h"
#include "../../include/lom/types/c_tableb9call.h"
#include "../../include/lom/types/g9_records.h"
struct G5GsAC : GameState { int file_load_4855c0(char *name); };
int G5GsAC::file_load_4855c0(char *name)
{
    void *fp = g_res.open_4fe6e0(name);
    if (fp == 0)
        return 0;
    eng_fread(this, 4, 1, fp);
    map.f4a52e0(fp, 1);
    *(int *)((char *)this + (29628)) = 0;
    ((TableB9Call *)((char *)this + (29656)))->f4f7120(fp, 0, 0);
    if (*(int *)this >= 100)
        ((G9Fl *)((char *)this + (30760)))->f4c8fa0(fp);
    else
        ((G9Fl *)((char *)this + (30760)))->f4c8f90();
    eng_free(fp);
    map.notify_loc(1);
    ((G9TmCall *)((char *)this + (31536)))->f4c5ef0(*(int *)((char *)this + (29812)), *(int *)((char *)this + (29816)));
    return 1;
}
