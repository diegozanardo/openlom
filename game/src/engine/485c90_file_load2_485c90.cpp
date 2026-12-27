#include "../../include/lom/unit.h"
#include "../../include/lom/game/net/net_ui.h"
struct G5ResV { void *f4fe6e0(char *name) __asm__("__ZN5G10Op11open_4fe6e0EPc"); };
struct G5GsAD : GameState { int file_load2_485c90(char *name); };
int G5GsAD::file_load2_485c90(char *name)
{LOM_UNSHIFTED("src/eng/485c90_file_load2_485c90.cpp: view unknown step: A:__ZN6G5GsAD17file_load2_485c90EPc:t + 0x0 as A:__ZN3Map10tile_flagsEi:t"); LOM_UNSHIFTED("src/eng/485c90_file_load2_485c90.cpp: view unknown step: A:__ZN6G5GsAD17file_load2_485c90EPc:t + 0x0 as T:EntityTable#5d90d49d"); LOM_UNSHIFTED("src/eng/485c90_file_load2_485c90.cpp: view unknown step: A:__ZN6G5GsAD17file_load2_485c90EPc:t + 0x0 as T:G10Lc@src/eng/4fd670_lst_each_4fd670.cpp"); LOM_UNSHIFTED("src/eng/485c90_file_load2_485c90.cpp: view unknown step: A:__ZN6G5GsAD17file_load2_485c90EPc:t + 0x0 as T:G9Tm#8a4100c0"); LOM_UNSHIFTED("src/eng/485c90_file_load2_485c90.cpp: view unknown step: A:__ZN6G5GsAD17file_load2_485c90EPc:t + 0x0 as T:T4b1410@src/eng/4b1410_core_helper_4b1410.cpp");
    void *fp = ((G5ResV *)&g_res)->f4fe6e0(name);
    if (fp == 0)
        return 0;
    map.table.f4fd670();
    eng_fread(this, 4, 1, fp);
    map.f4a52e0(fp, 0);
    map.f08 = 0;
    map.table.f4f7120(fp, 1, 0);
    eng_free(fp);
    map.notify_loc(1);
    map.tm_sub.f4c5ef0(map.lw, map.lh);
    return 1;
}
