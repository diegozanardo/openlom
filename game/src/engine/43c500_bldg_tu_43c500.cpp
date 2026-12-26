#include "../../include/lom/unit.h"
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
#include "../../include/lom/direct.h"
extern char eng_dbg_file[];
void __stdcall eng_dbg_free(void *p, const char *file, int line, int z) __asm__("_lom_storm_SMemFree");
void *__stdcall eng_dbg_alloc(int, const char *, int, int) __asm__("_lom_storm_SMemAlloc");
struct Obj6 {
    ~Obj6(); virtual void scalar_dtor_slot(unsigned);
};
struct Holder6 {
    int f4;
    char lom_gap_0[4]; char p08[0x1c - 8];
    char lom_gap_1[20]; int loc1c;
    char lom_gap_2[4]; char p20[0x2c - 0x20];
    char lom_gap_3[12]; Obj6 *spr;
    Holder6();
    int rd(void *fp);
    ~Holder6(); virtual void scalar_dtor_slot(unsigned);
    virtual void vslot1();
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual void vslot6();
    virtual void vslot7();
    virtual void vslot8();
    virtual void vslot9();
    virtual void vslot10();
    virtual void vslot11();
    virtual void vslot12();
    virtual void vslot13();
    virtual void vslot14();
    virtual void vslot15();
    virtual void vslot16();
    virtual void vslot17();
    virtual void vslot18();
    virtual void vslot19();
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(n, eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { if (p) eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct Map6 {
    int loc_index(int x, int y) __asm__("__ZN3Map9loc_indexEii");
    int loc_find_id_of_class(int loc, int cls) __asm__("__ZN3Map20loc_find_id_of_classEii");
    int insert_entity(void *e, int loc) __asm__("__ZN3Map13insert_entityEP6Entityi");
};
struct BldgC : Holder6 {
    char p30[0x40 - 0x30];
    char lom_gap_0[16]; int f40;
    char lom_gap_1[4]; int f44;
    Obj6 *o48;
    int f4c;
    char lom_gap_2[4]; char p50[0x54 - 0x50];
    char lom_gap_3[4]; short s54;
    short s56;
    char lom_gap_4[4]; int f58;
    char lom_gap_5[4]; int f5c;
    char lom_gap_6[4]; char p60[0x64 - 0x60];
    char lom_gap_7[4]; int f64;
    char lom_gap_8[4]; char p68[0x78 - 0x68];
    char lom_gap_9[16]; int f78;
    char lom_gap_10[4]; int f7c;
    char lom_gap_11[4]; int f80;
    char lom_gap_12[4]; char p84[0x90 - 0x84];
    char lom_gap_13[12]; int f90;
    void m43bac0(int *p) __asm__("__ZN4Self14bldg_tu_43bac0EP5Blk44");
    int read(void *fp);
    BldgC();
    ~BldgC(); virtual void scalar_dtor_slot(unsigned);
};
struct __attribute__((aligned(8))) GS6 {
    char p[0x482c];
    char lom_gap_0[11140]; Map6 map;
    int make_bldg(int x, int y, int *p);
};
int GS6::make_bldg(int x, int y, int *p)
{LOM_UNSHIFTED("src/eng/43c500_bldg_tu_43c500.cpp: view parted flow: V:__ZN3GS69make_bldgEiiPi:b:18190@src/eng/43c500_bldg_tu_43c500.cpp + 0x0 as T:A6@src/eng/41a7d0_army_vslot6_41a7d0.cpp");
    int loc = map.loc_index(x, y);
    if (map.loc_find_id_of_class(loc, 2) == -1) {
        BldgC *b = new BldgC;
        b->m43bac0(p);
        if (map.insert_entity(b, loc) == -1) {
            lom_delete(b);
            OutputDebugStringA("AddBuilding failed\r\n");
            return 0;
        }
        b->vslot11();
    }
    return 1;
}
