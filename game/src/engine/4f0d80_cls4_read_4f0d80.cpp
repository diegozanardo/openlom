#define LOM_BIND_0 __asm__("__ZN7T4ef6c016cls4_dtor_4ef6c0Ej")
#define LOM_BIND_1 __asm__("__ZN7Holder66vslot1Eii")
#define LOM_BIND_2 __asm__("__ZN7Holder66vslot2Eii")
#define LOM_BIND_3 __asm__("__ZN7Holder66vslot3EPi")
#define LOM_BIND_4 __asm__("__ZN7Holder66vslot4Elii")
#define LOM_BIND_5 __asm__("__ZN4Cls46vslot5Eiii")
#define LOM_BIND_6 __asm__("__ZN7Holder66vslot6Ei")
#define LOM_BIND_7 __asm__("__ZN7Holder66vslot7Ev")
#define LOM_BIND_10 __asm__("__ZN7Holder67vslot10El")
#define LOM_BIND_11 __asm__("__ZN4Cls47vslot11Ev")
#define LOM_BIND_12 __asm__("__ZN4Cls47vslot13Ei")
#define LOM_BIND_13 __asm__("__ZN7Holder67vslot14Ev")
#define LOM_BIND_14 __asm__("__ZN7Holder67vslot15Ev")
#define LOM_BIND_15 __asm__("__ZN7Holder67vslot16EPi")
#define LOM_BIND_16 __asm__("__ZN7Holder67vslot17EP2Dc")
#define LOM_BIND_17 __asm__("__ZN7Holder67vslot18EPi")
#define LOM_BIND_18 __asm__("__ZN7Holder67vslot19Ev")
#include "../../include/lom/unit.h"
#include "../../include/lom/game/units/unit_classes.h"
#ifdef __LP64__
#define FR4(lv) ({ int t_ = 0; int r_ = eng_fread(&t_, 4, 1, fp); (lv) = t_; r_; })
#else
#define FR4(lv) eng_fread(&(lv), 4, 1, fp)
#endif
extern "C" void *lom_byte_at(void *, long); struct Cls4 : PathMark {
    virtual int vslot9(void *fp);
};
int Cls4::vslot9(void *fp)
{
    PathMark::read(fp);
    FR4((*(int *)lom_byte_at(this, 136)));
    FR4((*(int *)lom_byte_at(this, 140)));
    FR4((*(int *)lom_byte_at(this, 144)));
    FR4((*(int *)lom_byte_at(this, 148)));
    FR4((*(int *)lom_byte_at(this, 152)));
    FR4((*(int *)lom_byte_at(this, 156)));
    eng_fread(&(*(int *)lom_byte_at(this, 160)), 4, 1, fp);
    FR4((*(int *)lom_byte_at(this, 172)));
    eng_fread(&(*(int *)lom_byte_at(this, 164)), 4, 1, fp);
    eng_fread(&(*(int *)lom_byte_at(this, 168)), 4, 1, fp);
    FR4((*(int *)lom_byte_at(this, 172)));
    g_state.map.insert_entity(this, location);
    return 1;
}

__asm__(".weak_definition __ZTV4Cls4");
