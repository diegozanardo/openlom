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
struct __attribute__((aligned(8))) Slot44 {
    int z0; char lom_gap_0[4]; int  z1;
    char lom_gap_1[4]; short x; short  y;
    char lom_gap_2[4]; int idx;
    char lom_gap_3[4]; int one;
    char lom_gap_4[4]; int rest[12];
char lom_gap_5[48]; };
struct City : Holder6 {
    char p30[0x44 - 0x30];
    char lom_gap_0[20]; Obj6 *o44;
    char name[0x66 - 0x48];
    char c66;
    char p67;
    int f68; int  f6c; int  f70; int  f74; int  f78; int  f7c; int  f80;
    char p84[0xc4 - 0x84];
    Slot44 slots[9];
    char p328[0x340 - 0x328];
    char lom_gap_1[16]; int f340; int  f344;
    int f348;
    City(int a, int b);
    int read(void *fp);
    void m4515d0();
    ~City(); virtual void scalar_dtor_slot(unsigned);
    virtual void vslot11();
};
struct __attribute__((aligned(8))) GS6 {
    char p[0x482c];
    char lom_gap_0[11140]; Map6 map;
    City *make_city(int x, int y, int a, int b);
};
City *GS6::make_city(int x, int y, int a, int b)
{
    int loc = map.loc_index(x, y);
    if (map.loc_find_id_of_class(loc, 3) == -1) {
        City *c = new City(a, b);
        if (map.insert_entity(c, loc) == -1) {
            lom_delete(c);
            OutputDebugStringA("AddCapitol failed\r\n");
            return 0;
        }
        c->vslot11();
        c->vslot7();
    }
    return (City *)1;
}
