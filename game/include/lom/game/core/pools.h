#pragma once
#include "../../types/sound_manager.h"
#include "engine_protos.h"
 
#pragma once
 
#pragma once
 
#pragma once
 
#pragma once
 
#pragma once

#include "../records/TileDefs.h"

#include "../../types/map.h"

#include "../../types/game_state.h"

extern GameState g_state;                        

void __stdcall eng_dbg_free(void *p, const char *file, int line, int z) __asm__("_lom_storm_SMemFree");     
void *__stdcall eng_dbg_alloc(int, const char *, int, int) __asm__("_lom_storm_SMemAlloc");
int __cdecl eng_fwrite(const void *p, int size, int n, void *fp) __asm__("_lom_crt_fwrite");    
int __cdecl eng_fread(void *p, int size, int n, void *fp) __asm__("_lom_crt_fread");           
void __cdecl eng_free(void *p);                  

#define ENG_FREE(p) do { if ((p) != 0) eng_dbg_free((p), eng_dbg_file, 0x3f6, 0); } while (0)

#include "../records/Holder6.h"

#include "../../types/army.h"

#include "../records/BldgC.h"

#include "../records/Cls9.h"

#include "../records/Cls7.h"

#include "../records/Cls4.h"

#include "../records/City.h"

#include "../records/Elem0c.h"
#include "../records/Cls50.h"

#pragma once

inline void vm_push_valarg(GameScript *vm, ScriptValue v)
{
    if (vm->sp != 0) {
        ScriptValue *s = vm->stack;
        int n = vm->sp - 1;
        vm->sp = n;
        s[n] = v;
        return;
    }
    vm->throw_error(3);
}
inline ScriptValue vm_pop_raise(GameScript *vm)
{
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        v = s[n - 1];
        return v;
    }
    vm->raise_error(6);
    v.tag = 0;
    return v;
}
static inline int vm_num(const ScriptValue &v, double *out)
{
    switch (v.tag & 0xff) {
    case 1: *out = v.i; return 1;
    case 2: *out = v.i * (1.0 / 256.0); return 1;
    case 4: *out = v.f; return 1;
    }
    return 0;
}
static inline int vm_decode_all3(const ScriptValue *p, int *oi, int *of, float *ff)
{
    switch (p->tag & 0xff) {
    case 1:
        *oi = lom_cld(8, &(p->i));
        *of = *oi << 8;
        *ff = (float)*oi;
        return 1;
    case 2:
        *of = lom_cld(8, &(p->i));
        *oi = *of >> 8;
        *ff = (float)*of * (1.0 / 256.0);
        return 1;
    case 4:
        *ff = p->f;
        *of = (int)(*ff * 256.0);
        *oi = (int)*ff;
        return 1;
    }
    return 0;
}
static inline int vm_decode_tagpayload(int tag, int payload, int *oi, int *of, float *ff)
{
    switch (tag) {
    case 1:
        *oi = payload;
        *of = *oi << 8;
        *ff = (float)*oi;
        return 1;
    case 2:
        *of = payload;
        *oi = *of >> 8;
        *ff = (float)*of * (1.0 / 256.0);
        return 1;
    case 4:
        *ff = *(float *)&payload;
        *of = (int)(*ff * 256.0);
        *oi = (int)*ff;
        return 1;
    }
    return 0;
}
static inline int vm_decode_int_float(const ScriptValue *p, int *oi, float *ff)
{
    switch (p->tag & 0xff) {
    case 1:
        *oi = lom_cld(8, &(p->i));
        *ff = (float)*oi;
        return 1;
    case 2:
        *oi = p->i >> 8;
        *ff = (float)p->i * (1.0 / 256.0);
        return 1;
    case 4:
        *ff = p->f;
        *oi = (int)*ff;
        return 1;
    }
    return 0;
}

static inline int vm_conv_int(const ScriptValue &v, int *o)
{
    switch (v.tag & 0xff) {
    case 1: *o = lom_cld(8, &(v.i)); return 1;
    case 2: *o = v.i >> 8; return 1;
    case 4: *o = (int)v.f; return 1;
    }
    return 0;
}

static inline void vm_push_tp(GameScript *vm, unsigned t, int p)
{
    if (vm->sp != 0) {
        ScriptValue *s = vm->stack;
        int n = vm->sp - 1;
        vm->sp = n;
        lom_cst(8, &(s[n].tag),  (t));
        lom_cst(8, &(s[n].i),  (p));
        return;
    }
    vm->throw_error(3);
}

void *__stdcall script_dbg_alloc(int size, const char *file, int line, int z);   
void __stdcall script_dbg_free(void *p, const char *file, int line, int z);      

static inline int vmc_dec_int(const ScriptValue *p, int *oi)
{
    switch (p->tag & 0xff) {
    case 1: *oi = lom_cld(8, &(p->i)); return 1;
    case 2: *oi = p->i >> 8; return 1;
    case 4: *oi = (int)p->f; return 1;
    }
    return 0;
}
static inline int vmc_dec_int_v(ScriptValue p, int *oi)
{
    switch (p.tag & 0xff) {
    case 1: *oi = p.i; return 1;
    case 2: *oi = p.i >> 8; return 1;
    case 4: *oi = (int)p.f; return 1;
    }
    return 0;
}
static inline int vmc_decode_v(ScriptValue p, int *a, int *b, float *c)
{
    return script_value_decode(&p, a, b, c);
}
static inline int vmc_dec_int_tp(unsigned tag, int payload, int *oi)
{
    switch (tag & 0xff) {
    case 1: *oi = payload; return 1;
    case 2: *oi = payload >> 8; return 1;
    case 4: *oi = (int)*(float *)&payload; return 1;
    }
    return 0;
}
static inline ScriptDictEntry *vmc_find(GameScript *vm, ScriptDict *d, unsigned tag, int key)
{
    int t = tag & 0xff;
    NameRec *rec;
    if (t == 5) {
        rec = vm->names[key];
        if (d == vm->dict_stack[vm->dict_capacity - 1] && key >= 0 && key < d->count && d->entries[key].key.i == key) {
            rec->cache_dict = d;
            rec->cache_index = key;
            return &d->entries[key];
        }
        if (d == rec->cache_dict && rec->cache_index < d->count) {
            ScriptDictEntry *e = &d->entries[rec->cache_index];
            if (e->key.i == key && (e->key.tag & 0xff) == 5)
                return e;
        }
        if (d->max_key < 0)
            return 0;
        if (key < d->min_key)
            return 0;
        if (key > d->max_key)
            return 0;
    } else {
        rec = 0;
    }
    for (int i = 0; i < d->count; i++) {
        ScriptDictEntry *e = &d->entries[i];
        if (e->key.i == key && (e->key.tag & 0xff) == t) {
            if (rec) {
                rec->cache_dict = d;
                rec->cache_index = i;
            }
            return e;
        }
    }
    return 0;
}

extern int __fastcall vmc_41da00(GameScript *vm);

int __cdecl c3_sprintf(char *buf, const char *fmt, ...);     
    
#define vm_push_value vm_push_valarg
#define vm_decode vm_decode_all3
#define vm_decode_t vm_decode_tagpayload
#define vm_decode_if vm_decode_int_float

#pragma intrinsic(strcmp, strcpy, strlen)

static inline void opsa_push_float(GameScript *vm, float f)
{
    int n = vm->sp;
    ScriptValue v;
    v.tag = 4;
    v.f = f;
    if (n != 0) {
        n--;
        vm->sp = n;
        vm->stack[n] = v;
    } else {
        vm->throw_error(3);
    }
}

static inline ScriptValue opsa_pop_raise(GameScript *vm)
{
    ScriptValue v;
    if (vm->sp < vm->stack_limit) {
        ScriptValue *s = vm->stack;
        int n = vm->sp + 1;
        vm->sp = n;
        v = s[n - 1];
        return v;
    }
    vm->raise_error(6);
    v.tag = 0;
    return v;
}

extern "C" void *memset(void *, int, unsigned) __asm__("_lom_crt_memset");
#pragma intrinsic(memset)

#pragma intrinsic(sqrt)
#include "../records/K31Map.h"

#include "../records/LoB.h"
extern LoB g_5aef04;
 
inline int same_region(unsigned f, int la, int le)
{
    if (f & 0x100000)
        return 1;
    int t = f & 0x40000;
    if (t && (f & 0x80000))
        return 1;
    if (t) {
        if (g_5aef04.ready == 0)
            g_5aef04.f4c6660();
        if (la >= 0 && le >= 0 && la < g_5aef04.n && le < g_5aef04.n)
            return g_5aef04.eqb(la, le);
        return 0;
    }
    if (f & 0x80000) {
        if (g_5aef04.ready == 0)
            g_5aef04.f4c6660();
        if (la >= 0 && le >= 0 && la < g_5aef04.n && le < g_5aef04.n)
            return g_5aef04.eqc(la, le);
        return 0;
    }
    return 0;
}

#include "../records/Sp60.h"
#include "../records/Cls8.h"

#include "../records/ResMgrB9.h"
extern ResMgrB9 g_584ae8;

#include "../records/GameStateB9.h"

#include "../records/MapB9.h"

#include "../records/VmQ.h"

int __cdecl f504f00(int, int);

#include "../records/MapT.h"

#include "../records/CityQ.h"

#include "../records/Elem10.h"

#include "../records/MapQ.h"

#include "../records/ArmyG.h"
#include "../records/GsQ.h"

#include "../records/E7Army.h"

#include "../records/MapM7.h"
#include "../records/C7Q.h"

#include "../records/SpEl.h"
#include "../records/ArmyRd.h"

#pragma pack(push, 1)
#include "../../types/g5pkt.h"
#pragma pack(pop)
#include "../records/G5PktInit.h"
#include "../records/G5PktSink.h"
extern int g_5cd2f0;
extern char *g_5cd2f4;
#include "../records/G5Net.h"
extern G5Net *g_5d1e84;
#include "../records/G5Gs.h"
#include "../records/G5Res585408.h"
extern SoundManager g_585408;
#include "../records/G5Pl.h"
#include "../records/G5Army2.h"
#include "../records/G5ArmyM.h"
#include "../../types/g5_records_2.h"
#include "../records/G5EntQ.h"
#include "../records/G5MapMv_2.h"

extern "C" __declspec(dllimport) int __stdcall MessageBeep(unsigned);
extern unsigned g_5834d4;
extern int g_5834d8;
#include "../records/G5Q.h"
#include "../records/G5PkH.h"
#include "../records/G5NetW.h"
#include "../records/G5UiMem.h"
#include "../records/G5Ui.h"
extern int g_583648;
#include "../records/G5ResY.h"

#include "../records/G5Reg.h"
extern int g5_reg[4];
extern char g5_s55c340[];
#include "../records/G5ImpP.h"
#include "../records/G5ImpQ.h"
#include "../records/G5ImpO.h"
#include "../records/G5ImpY.h"
struct G5Surf;
#include "../records/G5Win.h"
extern "C" __declspec(dllimport) int __stdcall PtInRect(const G5Rect *r, long x, long y);
extern G5Win *g_583614;
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture(void);
#include "../records/G5Spr.h"

extern lom_iptr g_583610w;
extern int g_5aa128;
#include "../records/G5Surf.h"
extern int g_5a7ac8, g_5a7acc;
#include "../records/G5ObjU.h"
extern G5ObjU g_5d20a0;
extern int g_55c338, g_583618, g_58360c, g_55c334;
extern int g_5a7a38, g_5a7a40, g_5a7a44;
#include "../records/G5Rg2.h"
#include "../records/G5UnitU.h"
extern G5UnitU *g5_unit;
#include "../records/G5Win2.h"

#include "../records/G5E12.h"
#include "../records/G5Arr.h"

#include "../records/G6W44.h"
#include "../../types/g6_records.h"
#include "../records/G6UnitU.h"
#include "../records/G6ImpQ.h"
extern int g_583658;
extern int g_583654, g_58364c, g_583650, g_58365c, g_5789b8, g_58362c;
#include "../records/G6Pay.h"
#define G6D(n) virtual int __stdcall d##n();
#include "../records/G6Dds.h"
int __cdecl f4756f0(int, const char *);
#include "../records/G6Rm.h"

#include "../records/G6Pl.h"
#include "../records/G6Pl2.h"
#include "../records/G6Pl9.h"
#include "../records/G6El.h"
#include "../records/G6Q.h"
extern int g_58341c, g_584728;
#include "../records/G6Pl4.h"
#include "../records/G6PlB.h"
#include "../records/G6Pl10.h"
#include "../records/G6Pq.h"
#include "../records/G6R.h"
#include "../records/G6Pr.h"
#include "../records/G6Pl16.h"
#include "../records/G6Rc.h"
#include "../records/G6Pl2k.h"
#include "../records/G6Mv.h"
extern int g_58676c, g_586774, g_5867b0, g_5867a8, g_5867a4, g_5867a0, g_5867b4;
#include "../records/G6Pl3.h"
#include "../records/G6Pl5.h"
#include "../records/G6Pl5b.h"
#include "../records/G6Pl6.h"
#include "../records/G6Imp.h"
#include "../records/G6Pay2.h"
#include "../records/G6Sc.h"
#include "../records/G6Res.h"
extern G6Res g_5cd34c;

#include "../records/G6ImpArr.h"
extern G6ImpArr g_5a7b50;
#include "../records/G6C3.h"
#include "../records/G6Adv_2.h"
extern "C" void *__cdecl memmove(void *, const void *, unsigned);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned) __asm__("_lom_crt_memcpy");
#include "../records/G6Buf.h"
extern G6Buf g_583640;
extern unsigned char g_583630;
#include "../records/G6Font.h"
#include "../records/G6Tx.h"
int __stdcall f47f420(char *, int, int, int);
#include "../records/G6Ui.h"
extern G6Ui *g_5a7b78;

#include "../records/G6Nd.h"
#include "../records/G6Cr.h"
#include "../../types/g6iq.h"
#include "../records/G6Pm.h"
extern G6Pm g_5ae958;

#include "../records/G6Mq.h"
#include "../records/G6Lst.h"
#include "../records/G6Sl.h"
#include "../records/G6Sa.h"
extern G6Sa g_5aebd0;
extern int g_5ae9c4, g_5ae9c8;
#include "../records/G6Gx.h"
extern G6Gx g_5aa12c;
void __cdecl f45a360(int *, int *, char);
#include "../records/G6Sh.h"

extern G6Pe g_5af194[16];
#include "../records/G6Xx.h"
#include "../records/G6Hk.h"
extern "C" __declspec(dllimport) int __stdcall g_54d284(void *, int, int, int, int);
#include "../records/G6Tab.h"

#include "../records/G6Rs.h"
extern int g_583718;
extern int g_583730; extern lom_iptr g_583734;
#include "../records/G6Rt.h"
extern G6Rt g_584ab8;
extern G6Pl g_5836f8;
void __cdecl f4f5370(void *, lom_iptr, lom_iptr);
void __cdecl f4f5410(void *);

#include "../records/G6Sn.h"

#include "../records/G6Mp.h"

extern unsigned char g_5836cc;
extern int g_5aec3c;

#include "../records/G6Gs.h"
extern int g_58371c;
extern unsigned g_5853ec, g_5853f0, g_5853f4, g_5853f8, g_5853fc, g_585400;
#include "../records/G6Dsc.h"
extern G6Dd *g_585168;
extern G6Dsc g_583660;
extern int g_583720, g_58372c;
extern G6Dds *g_585178;
extern int g_583724, g_583728;

#include "../records/G6Sk.h"

void __cdecl f4f46f0(G6Hd *h, G6Fr *f, void *dst, int a, int b);
#include "../records/G6Sw.h"

#define G2C(T, o) (*(T *)((char *)this + (o)))
#include "../../types/g8_records.h"
#include "../records/G8Gs.h"
#include "../records/G8N.h"
#include "../records/G8Pool.h"
int __stdcall f53385e(void *p, const char *file, int line, int z);

#include "../records/G8Qa.h"
#include "../records/G8Cn.h"

int __cdecl f4a2380(const char *name, char *buf);
void *__stdcall eng_dbg_alloc(int, const char *, int, int);
extern int g_5cc9d4;
#include "../records/G8Q5.h"
#include "../records/G8Q6.h"
#include "../records/G8Q7.h"
#include "../records/G8Q8.h"
#include "../records/G8Rk.h"
#include "../records/G8Vm.h"
#include "../records/G8Q9.h"
#include "../records/G8Pl.h"
#include "../records/G8It.h"
#include "../records/G8Ob.h"
#include "../records/G8Im.h"
#include "../records/G8Ra.h"
#include "../records/G8Ls.h"
int __cdecl f53a090(char *buf, const char *fmt, ...);

#include "../records/G8Mgr.h"
#include "../records/G8Sy.h"
#include "../records/G8Sg.h"
#include "../records/G8Rd.h"
#include "../records/G8Rc.h"
#include "../records/G8Ent.h"
#include "../../types/g8_records_2.h"
#include "../records/G8Un.h"
#include "../records/G8Tab.h"
#include "../records/G8Gst.h"
#include "../records/G8Bt.h"

void __stdcall f4bebc0(int a, int b, int c, int d);
extern "C" int f539660(const void *, int, int, void *);
extern "C" int f5397f0(void *, int, int, void *);
#include "../records/G8Tb.h"
#include "../records/G8Bs.h"

#include "../records/G8Sl.h"
#include "../records/G8Rv.h"
void __stdcall f4c03b0(int a, const char *s);
int __stdcall f4c1320(int a, int b, int c, char d);
int __stdcall f4c19b0(int a, int b);
int __stdcall f4c1b40(int a, int b);
#pragma pack(push, 1)
#include "../../types/g8pn.h"
#pragma pack(pop)
#include "../records/G8Tn.h"

#include "../records/G8Pa.h"
#include "../records/G8Qb_2.h"
#include "../records/G8Ar_3.h"
#include "../records/G8Bm.h"
#include "../records/G8Th.h"

#include "../records/G10Ev.h"
#include "../records/G10Cr.h"
#include "../records/G10Cb.h"
#include "../records/G10Sl.h"
extern "C" int __cdecl f4f3540(void *, void *);
#include "../../types/g10_records.h"
extern "C" void __cdecl f4f3b50(G10R *, void *, float);
extern "C" int __cdecl f4f3810(void *);

#include "../records/G10Ob.h"

struct G12Eff;
struct __attribute__((aligned(8))) G12Rec {
    char p00[0x1c];
    char lom_gap_0[28]; int f1c;
    char lom_gap_1[4]; char p20[0x164 - 0x20];
    char lom_gap_2[68]; int f164;
    char p168[0x380 - 0x168];
    int cnt[16];
    char p3c0[1000 - 0x3c0];
    int f525190(int v);
    int f5251c0(int v);
    int f5251f0(int v);
    G12Rec();
    ~G12Rec();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3fa, 0); }
};
struct G12Pool {
    int cap;
    int cnt;
    G12Rec *arr;
    int f5241e0(void *src);
    void f524230();
    void f5240b0();
    int f524100(int n);
    int f524300(int a, int b);
    int f524340(int a, int b);
    int f524390(int a, int b);
};
struct G12Nd {
    char p00[0x1c];
    G12Nd *next;
};
struct G12Slot {
    int v;
    char lom_gap_0[4]; char p04[0x14];
    char lom_gap_1[12]; G12Nd *list;
    char p1c[0x4c - 0x1c];
char lom_gap_2[24]; };
struct G12Army {
    char p00[0x48];
    char lom_gap_0[72]; int owner;
    char lom_gap_1[4]; int count;
    char lom_gap_2[4]; char p50[0xc4 - 0x50];
    char lom_gap_3[108]; G12Slot slots[15];
    char p538[0x5ac - 0x538];
    char lom_gap_4[60]; signed char f5ac;
    int f4154a0() __asm__("__ZN5ArmyH14army_tu_4154a0Ev");
    int f415430() __asm__("__ZN5ArmyH14army_tu_415430Ev");
};
struct G12Tab {
    G12Army *f4fbed0(void * prev) __asm__("__ZN5G10Ls15lst_find_4fbed0EP5G10Fe");
    G12Army *f4fbe60(G12Army *prev, int k) __asm__("__ZN5G10Fl11find_4fbe60EP5G10Fei");
    struct G12Ent *f4f6000(int id) __asm__("__ZN11EntityTable3getEi");
    int f41fde0(int a, int b) __asm__("__ZN4Self2goEii$fa895c1a");
    int f41ffb0(int a, int b) __asm__("__ZN4Self2goEii$1ede31f2");
    int f451820(int a, int b) __asm__("__ZN7T45182014city_tu_451820Eii");
    int f4518d0(int a, int b) __asm__("__ZN7T4518d018core_helper_4518d0Eii");
};
extern G12Tab g_5ae974;
struct G12E {
    void f523160() __asm__("__ZN4D2Ri8release5Ev");
};
struct G12VL {
    void f4d61b0(void *p);
};
extern G12VL g_5d2f10;
struct G12Ft {
    int off, type;
};
extern G12Ft g_5d3350[];
struct __attribute__((aligned(8))) G12Def {
    int f0;
    char lom_gap_0[4]; int f4;
    char lom_gap_1[4]; unsigned f8;
    char lom_gap_2[4]; int fc;
    char lom_gap_3[4]; int f10;
};
struct __attribute__((aligned(8))) G12Cl {
    int f0; char lom_gap_0[4]; int  f4; char lom_gap_1[4]; int  f8; char lom_gap_2[4]; int  fc; char lom_gap_3[4]; int  f10; char lom_gap_4[4]; int  f14; char lom_gap_5[4]; int  f18; char lom_gap_6[4]; int  f1c; char lom_gap_7[4]; int  f20; char lom_gap_8[4]; int  f24;
};
struct __attribute__((aligned(8))) G12Lk {
    int f0;
    char lom_gap_0[4]; int f4;
};
struct __attribute__((aligned(8))) G12UD {
    char p00[0x14];
    char lom_gap_0[20]; unsigned f14;
    char lom_gap_1[4]; char p18[4];
    char lom_gap_2[4]; int f1c;
    char lom_gap_3[4]; int f20;
    char lom_gap_4[4]; char p24[0x120 - 0x24];
    char lom_gap_5[56]; int f120;
};
struct G12Sl;
struct G12Un {
    char p00[0x14];
    char lom_gap_0[20]; int amt[6];
    char lom_gap_1[24]; G12Eff *lists[6];
    int count;
};
struct G12Ar2;
struct G12Sl {
    G12Ar2 *f428c10() __asm__("__ZN6G1DS1224art_find_selected_428c10Ev");
    G12Ar2 *f428c40() __asm__("__ZN6G1DS1321art_find_slot2_428c40Ev");
    int f00; char lom_gap_0[4]; int  f04; char lom_gap_1[4]; int  f08; int  f0c; int  f10;
    G12Def *def;
    G12Eff *eff;
    int f1c; char lom_gap_2[4]; int  f20;
    char lom_gap_3[4]; unsigned flags;
    char lom_gap_4[4]; char p28[0x48 - 0x28];
    char lom_gap_5[8]; int f48;
    int f525e80();
    unsigned f525f10();
    unsigned f525f20();
    int f525f40(int v);
    int f525f80(int v);
    int f525fc0();
    int f5228b0(int a, int b) __asm__("__ZN4D2Rq14sl_eval_5228b0Eii");
    int f525fe0();
    G12Lk *f529140();
    int f527e90(lom_iptr k, int *o);
    G12Un *f5291e0();
    int f526fe0(G12Eff *e);
    int f5270c0(unsigned fl, int id);
    int f5271e0(int k, int *o);
    int f527200(int k, int *o);
    int f521f30();
    G12UD *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
    int f527330(G12Army *a, int idx, int uid);
    int f5274b0(lom_iptr nid) __asm__("__ZN4E4Mv16move_unit_5274b0EPS_");
    int f5277e0();
    int f527820(int nid);
    int f527860();
    int f5278b0();
    G12Cl *f529180();
    G12Cl *f5291a0();
    G12Cl *f5291c0();
    int f528fd0();
    void f52b090(int i, int on);
    int f52b0e0(int i);
    int f52b110();
    unsigned f52b1d0();
    unsigned f52b1f0();
    int f52b210();
    int f42c650() __asm__("__ZN10G1DS42c65025art_count_nonfixed_42c650Ev");
    int f529200(int id, unsigned fl);
    int f529360(unsigned a, unsigned b, int c);
    int f4287c0(int k) __asm__("__ZN5G1DS419art_has_type_4287c0Ei");
    int f529480(void *x);
    int f529520(void *x);
    void f529780(void *x, struct G1AVm *vm, unsigned p3, int *p4);
    void f529830(void *x, struct G1AVm *vm, unsigned p3, int *p4);
    void f529910(void *x, struct G1AVm *vm, unsigned p3, int *p4);
    void f5299b0(void *x, struct G1AVm *vm, unsigned p3, int *p4);
    int f529600(void *x);
    int f5296a0(void *x);
    void f529400(int v);
    void f529420(int v);
    void f529440(int v);
    void f529460(int v);
    void f528ff0(int v);
};
struct __attribute__((aligned(8))) G12Set {
    int a;
    int b;
    int c;
    G12Set *f526170();
    void f526180() __asm__("__ZN8J4Holder18static_dtor_526180Ev");
    int f5262b0();
};
extern G12Set g_5d2f20;
struct G12Guard {
    unsigned char a : 1;
};
extern G12Guard g_5d2f08;
extern void __cdecl g12_526130();
extern void __cdecl g12_526140();
extern void __cdecl g12_526150();
extern "C" int __cdecl f539e50(void (__cdecl *)());
extern int g_5d3808;
struct G12Ob {
    G12Ob *f526bf0();
    void f526c10();
    int f526c20(void *fp);
    int f526d10(void *fp);
};
struct G12L {
    G12Nd *head;
    G12Eff *f44c430() __asm__("__ZN7G2dPool7f44c430Ev");
    void f526de0(G12Nd *n);
    void f526e00(G12Nd *n);
    G12L *f52b240();
    void f51bc30() __asm__("__Z7op_noopP10GameScript");
};
struct G12Dt {
    virtual void v0(int fr);
};
struct G12N14 {
    char p00[0x14];
    G12N14 *next;
};
extern G12N14 *g_578818;
extern G12L g_5d2f50;
struct G12St {
    int f0; char lom_gap_0[4]; int  f4; char lom_gap_1[4]; int  f8; int  fc; int  f10;
    G12Dt *f14;
    G12Nd *f18;
    G12N14 *f1c;
    int f20; char lom_gap_2[4]; int  f24;
    char lom_gap_3[4]; char z[0x20];
    char lom_gap_4[8]; int f48;
    G12St *f526e40();
    void f526e90();
    void f526ea0();
};
struct G12Eff {
    int f00, f04, f08, f0c, f10, f14, f18;
    G12Eff *next;
    int f526f70(G12Eff *l);
};
extern G12Pool g_5cd2ec;
extern char g_5aa78c[], g_5aad68[];
struct G12N10 {
    int a, b, c;
    G12N10 *next;
};
struct G12UM {
    G12N10 *head;
    int *f52b540(int id);
    int f52b470(G12Sl *s);
    int f52b560(int id);
};
extern G12UM g_5cd18c;
struct G12Sink {
    int f489b70(void *pkt) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
};
struct G12Pk {
    void f48cc40() __asm__("__ZN6G5PktC15pkt_init_48cc40Ev");
};
struct G12Q {
    G12Army *f485080(int id, int mask) __asm__("__ZN9GameState11lookup_armyEii");
    int f527920(int *p);
    lom_iptr f482ac0(int id, int k);
};
extern char g_5742a4[];
extern G12Guard g_5d2f0c;
extern void __cdecl g12_528e20();
extern void __cdecl g12_528e00();
extern void __cdecl g12_528e10();
extern int g_5d3348;
extern G12Un *__cdecl g12_44b4f0(int kind) __asm__("__Z14rec_new_44b4f0i");
struct G12C4 {
    unsigned *f4efe80(int i) __asm__("__ZN1T12cls4_get_recEi");
};
struct G12Bs {
    int f4beef0(int k) __asm__("__ZN4G8Bs7f4beef0Ei");
};
struct G12Lm {
    G12Lm *next0;
};
struct G12LC {
    G12N10 *head;
    void f52b260();
    int f52b2a0(void *fp);
    int f52b3b0(void *fp);
};
struct G12R7 {
    void f4a1de0() __asm__("__ZN5G7RecC1Ev");
};
struct G12Ru {
    G12Ru *f52b5b0();
    void f52b600();
};
struct G12Ent {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual int v3c();
    int kind;
};
struct G12Bt {
    int owner;
    int f52bc40();
    void f52b6f0(int id, int k) __asm__("__ZN4E4Ms18mark_select_52b6f0Eij");
    int f52d390(int id);
    int f52d320(int id);
    int f52d290(int id);
    int f52b640(int id);
    int f52bd30(int v);
};
struct G12Z {
    int f00;
    int f52c720(int v);
    int f52d6f0(int v);
    int *f52d240();
    int f52d140();
    void f530390();
};
extern G12L g_5d3818;
struct G12Tl {
    void f4ef2c0() __asm__("__ZN4G9Nl7f4ef2c0Ev");
};
extern G12Tl g_5d3820;
extern void __cdecl g12_530a50();
extern void __cdecl g12_530a60();
extern void __cdecl g12_530a70();
extern void __cdecl g12_530a90();
extern void __cdecl g12_530aa0();
extern void __cdecl g12_530ab0() __asm__("__Z12tl_free_stubv");
struct G12Cm {
    void f457150() __asm__("__ZN4E1Mp11combat_stepEv");
    void f47af50() __asm__("__ZN11D3Wld47af5027map_dominant_terrain_47af50Ev");
};
extern G12Cm g12_5ae958;
extern int g_5ae930;
struct __attribute__((aligned(8))) G12Rr {
    char p00[0x164];
    char lom_gap_0[100]; int f164;
};
struct G12Sb {
    G12Rr *f521e00() __asm__("__ZN5G11Id13lookup_521e00Ev");
};
extern int g_574320[];
#include "../records/G12Z3.h"
struct __attribute__((aligned(8))) G12Ar {
    char p00[0x28];
    char lom_gap_0[40]; int f28;
    char lom_gap_1[4]; char p2c[0x5ac - 0x2c];
    char lom_gap_2[864]; char f5ac;
};
struct G12Q2 {
    G12Ar *f485080(int id, int mask) __asm__("__ZN9GameState11lookup_armyEii");
};
extern int __cdecl g12_52bf80(int *a, int *b);
struct __attribute__((aligned(8))) G12Ct {
    char p00[0x28];
    char lom_gap_0[40]; int f28;
};
struct G12Q3 {
    G12Ct *f482ac0(int id, int k) __asm__("__ZN9GameState4findEii");
};
struct G12Z4 {
    int f52d0e0();
    int f52d110();
};
struct __attribute__((aligned(8))) G12E28 {
    char p00[0x28];
    char lom_gap_0[40]; int f28;
};
struct G12Tb {
    G12E28 *f4f6000(int id) __asm__("__ZN11EntityTable3getEi");
};
struct G12Z5 {
    int f52d160();
    int f52d190();
};
struct G12Un48;
struct G12Ab {
    void f41ed80(int v) __asm__("__ZN7A41ed8014army_tu_41ed80Ei");
};
struct G12Cb {
    lom_iptr f482ac0(int id, int k) __asm__("__ZN9GameState4findEii");
    void f407860(int v) __asm__("__ZN4G1BT24combat_set_cmd_17_407860Ei");
    void f407c70(int v) __asm__("__lom_abi_7e9d13a953");
    void f4078c0(int v) __asm__("__lom_abi_9a61ffc050");
    void f407c10(int v) __asm__("__lom_abi_019bbf01be");
    void f409c00(lom_iptr a, lom_iptr v) __asm__("__lom_abi_4940f66b71");
    void f409c50(unsigned a, lom_iptr v);
    void f404f30(unsigned a, int v);
    void f404f60(lom_iptr a, int v) __asm__("__lom_abi_3a429172ae");
    void f404ee0(unsigned a, unsigned b);
    void f4051c0(unsigned a);
    void f405020(lom_iptr a, G12Un48 *b) __asm__("__lom_abi_ab274cdfe9");
    void f4051f0(unsigned a, G12Un48 *b);
    void f404f90(unsigned a, G12Un48 *b);
    void f4050e0(unsigned a, G12Un48 *b);
    void f405130(unsigned a, G12Un48 *b);
    void f4076f0(int a, int b, int c) __asm__("__lom_abi_6863da043e");
    void f5303b0(int a);
    void f5304c0(int a);
    int f5303f0(int *p);
    G12Un48 *f485080(int id, int mask) __asm__("__ZN9GameState11lookup_armyEii");
    void f507260(int v) __asm__("__ZN5G11Kb22army_post_pkt12_507260Ei");
};
struct __attribute__((aligned(8))) G12Un48 {
    char p00[0x1c];
    char lom_gap_0[28]; int f1c;
    char lom_gap_1[4]; char p20[8];
    char lom_gap_2[8]; int f28;
    char lom_gap_3[4]; char p2c[4];
    char lom_gap_4[4]; unsigned f30;
    char lom_gap_5[4]; char p34[0x10];
    char lom_gap_6[16]; G12Un48 *f44;
    union { int f48; G12Un48 *f48p; };
    int f4c;
    char lom_gap_9[4]; char p50[8];
    char lom_gap_10[8]; G12Un48 *f58;
    char p5c[0x5ac - 0x5c];
    char lom_gap_12[816]; char f5ac;
    int f420620() __asm__("__ZN6ArmySl17army_slot0_420620Ev");
    int f420580() __asm__("__ZN6ArmyQL18army_player_420580Ev");
    int f407d50() __asm__("__ZN4G1BT32combat_unit_blocked_flags_407d50Ev");
    void f41fda0() __asm__("__ZN5Ar41f14army_tu_41fda0Ev");
};
#include "../records/G12Z6.h"
struct G12Vm {
    void f4d05e0(unsigned a, int *b) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue");
};
extern unsigned g_5a7bd4;
extern int *g_5a7bd8;
extern unsigned g_5a7bdc;
extern int *g_5a7be0;
extern unsigned g_5a7bec;
extern int *g_5a7bf0;
extern unsigned g_5a7bfc;
extern int *g_5a7c00;
struct G12Ob2 {
    void f4ba870() __asm__("__ZN4G8Ev7f4ba870Ev");
};
struct G12Ar2 {
    int f42c500(int a, int i, int c) __asm__("__ZN7G1DItem7f42c500Eiii");
    int f42c300(int a, int b) __asm__("__ZN7G1DNode7f42c300Eii");
};
struct G12Rx {
    void f4efeb0() __asm__("__ZN7C4efeb014cls4_tu_4efeb0Ev");
};
struct G12Z7 {
    int f00;
    char p04[0x2e8 - 4];
    int f2e8;
    void f52c930();
    void f52c990();
    void f52ccf0();
    void f52cd50();
    int f52d140() __asm__("__ZN4G12Z7f52d140Ev");
    int *f52d240() __asm__("__ZN4G12Z7f52d240Ev");
    int f52d0e0() __asm__("__ZN5G12Z47f52d0e0Ev");
    int f52d040(void *fp);
    int f52d1d0();
    int f52c8a0();
    void f52fdc0();
    void f52fe20();
    void f52fd60();
    void f52fcf0();
    int f530420();
    int f530200(int **pp, int *pi);
    int f52dda0(G12Un48 *a);
    int f52d090(void *fp);
};

extern int __stdcall g12_530440(G12Un48 *p);
extern int __cdecl g12_530500();
struct __attribute__((aligned(8))) G12Z8 {
    int f00; char lom_gap_0[4]; int  f04; char lom_gap_1[4]; int  f08;
    char lom_gap_2[4]; char p0c[0x230 - 0xc];
    char lom_gap_3[12]; int f230;
    G12Z8 *f530ed0();
    int f530cc0(int lo, int hi);
    int f530d00(unsigned char *buf, int n);
};
extern int g_5743e4;
extern int g_5743e8;
struct G12Z9 {
    lom_iptr f00;
    lom_iptr f04;
    int f08;
    char lom_gap_0[4]; char p0c[0xc];
    char lom_gap_1[12]; lom_iptr f18; lom_iptr f1c;
    G12Z9 *f531a60();
    void f531a80();
};
struct __attribute__((aligned(8))) G12Z10 {
    int f00; char lom_gap_0[4]; int  f04; char lom_gap_1[4]; int  f08; char lom_gap_2[4]; int  f0c;
    int f531e90(int a, int b);
};
extern int __stdcall g12_530470(int *p);
struct __attribute__((aligned(8))) G12En {
    int f00;
    char lom_gap_0[4]; int kind;
    char lom_gap_1[4]; char p08[0x40];
    char lom_gap_2[64]; int f48;
    char lom_gap_3[4]; char p4c[0x5d8 - 0x4c];
    char lom_gap_4[840]; char f5d8;
    int f407d50() __asm__("__ZN4G1BT32combat_unit_blocked_flags_407d50Ev");
};
struct G12Tb2 {
    G12En *f4f6000(int id) __asm__("__ZN11EntityTable3getEi");
};
extern int g_5ae98c;
extern int g_5ae998;
struct G12Z11 {
    int f00;
    void f530540(char c);
};
