#pragma once
#pragma once
#pragma once
#pragma once
#pragma once
#pragma once
 
 
 

enum EntityClass {
    CLS_ARMY = 0, CLS_TSPRITE = 1, CLS_BUILDING = 2, CLS_CITY = 3, CLS_SPELL = 4,
    CLS_TRANSIENT = 7, CLS_PATHMARK = 8, CLS_MISSILE = 9
};

struct Entity;
struct Map;
struct GameState;

 
#include "../../include/lom/types/entity.h"

struct PathMark : Entity {                       
    int write(void *fp);                         
    int read(void *fp);                          
};

#include "../../include/lom/types/aux_base.h"

 
struct ArmyUnit;
struct BldgUnit;
#include "../../include/lom/types/entity_table.h"

#include "../../include/lom/types/cell.h"

#include "../../include/lom/types/loc.h"

struct __attribute__((aligned(8))) TileDefs {
    char b[0x28];                                
    int lookup(int tile);                        
char lom_gap_0[32]; };

#include "../../include/lom/types/map.h"

#include "../../include/lom/types/res_mgr.h"

struct LocObs {
    void fn_4c5ef0(int w, int h);                
};

struct MapGuard {
    void fn_47c4b0();                            
};

struct Rec1k {
    int state;
    char pad[0x3fc];
};

#include "../../include/lom/types/player.h"

 
#include "../../include/lom/types/game_state.h"

extern GameState g_state;                        
extern Entity g_bldg_neutral;                 
extern char g_move_cs[];                         
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
extern char eng_dbg_file[];                      
void __stdcall eng_dbg_free(void *p, const char *file, int line, int z);     
void *__stdcall eng_dbg_alloc(int, const char *, int, int);
int __cdecl eng_fwrite(const void *p, int size, int n, void *fp);    
int __cdecl eng_fread(void *p, int size, int n, void *fp);           
void __cdecl eng_free(void *p);                  
void __cdecl eng_qsort(void *base, int n, int size, int (__cdecl *cmp)(const void *, const void *));    
int __cdecl entity_cmp_a(const void *a, const void *b);    
int __cdecl entity_cmp_b(const void *a, const void *b);    
extern unsigned char g_sort_mode;                
extern int g_sort_flag;                          
extern int g_total_bytes;                        
extern MapGuard g_map_guard;                     
extern ResMgr g_res;                             
extern LocObs g_locobs;                          
extern int g_5a7d8c;                             
extern int g_5788c0;                             
extern Rec1k g_rec_5a8078[];                     
extern int g_5d3340;                             
extern int g_5d3344;                             
#define ENG_FREE(p) do { if ((p) != 0) eng_dbg_free((p), eng_dbg_file, 0x3f6, 0); } while (0)


#include "../../include/lom/types/unit_slot.h"








#define EF(T, o) (*(T *)((char *)this + (o)))

#define PF(p, T, o) (*(T *)((char *)(p) + LOM_PFOFF(p, T, o)))



#include "../../include/lom/types/spr_obj.h"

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
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};

struct __attribute__((aligned(8))) SlotM6 {
    SlotM6();
    ~SlotM6();
    char b[0x4c];
char lom_gap_0[44]; };

struct __attribute__((aligned(8))) MemA {
    MemA();
    ~MemA();
    char b[0xc];
char lom_gap_0[12]; };

struct __attribute__((aligned(8))) MemB {
    MemB();
    ~MemB();
    char b[0x24];
char lom_gap_0[36]; };

#include "../../include/lom/types/army.h"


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
    void m43bac0(int *p);
    int read(void *fp);
    void m43bdc0();
    BldgC();
    BldgC(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8);
    ~BldgC(); virtual void scalar_dtor_slot(unsigned);
    BldgC &operator=(const BldgC &o);
    void init();
};

#include "../../include/lom/types/rec5c.h"

struct Cls9 : Holder6 {
    char p30[0x44 - 0x30];
    char lom_gap_0[20]; S5c f44;
    char pa0[0xe4 - 0xa0];
    Obj6 *oe4;
    Obj6 *oe8;
    char pec[0x148 - 0xec];
    Cls9();
    Cls9(const S5c *src);
    ~Cls9(); virtual void scalar_dtor_slot(unsigned);
    void init();
    void init2();
};

struct Cls7 : Holder6 {
    char p30[0x3c - 0x30];
    char lom_gap_0[12]; Cls7 *f3c;
    char p40[0x50 - 0x40];
    char lom_gap_1[12]; int f50; int  f54; int  f58; int  f5c; int  f60;
    char p64[0x88 - 0x64];
    MemA a88;
    MemB b94;
    char pb8[0xc4 - 0xb8];
    Cls7();
    ~Cls7(); virtual void scalar_dtor_slot(unsigned);
    void init();
    void cleanup();
char lom_gap_2[12]; };

#include "../../include/lom/types/script_arg.h"

struct Cls4 : Holder6 {
    char p30[0x78 - 0x30];
    Cls4();
    Cls4(const Arg4 *a);
    void m5a90(int v);
    void m5b30(int v);
    ~Cls4(); virtual void scalar_dtor_slot(unsigned);
    void init();
char lom_gap_0[24]; };

#include "../../include/lom/types/city_slot.h"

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
    City();
    City(int a, int b);
    int read(void *fp);
    void m4515d0();
    ~City(); virtual void scalar_dtor_slot(unsigned);
    virtual void vslot11();
    void init();
};

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);

 
struct Map6 {
    int loc_index(int x, int y);
    int loc_find_id_of_class(int loc, int cls);
    int insert_entity(void *e, int loc);
};

struct __attribute__((aligned(8))) GS6 {
    char p[0x482c];
    char lom_gap_0[11140]; Map6 map;
    City *make_city(int x, int y, int a, int b);
    int make_bldg(int x, int y, int *p);
};

extern int g_5d2d60;
struct __attribute__((aligned(8))) Elem0c {
    char b[0xc];
    ~Elem0c();
    static void operator delete[](void *p)
    {
        if (p)
            eng_dbg_free(p, eng_dbg_file, 0x3f6, 0);
    }
};
struct Cls50 : Holder6 {
    char p30[0x50 - 0x30];
    char lom_gap_0[32]; Elem0c *arr50;
    char p54[4];
    Obj6 *p58;
    char p5c[4];
    Cls50(int a);
    ~Cls50(); virtual void scalar_dtor_slot(unsigned);
    void m50d770();
};

#pragma once
 
 

enum ScriptTag {
    TAG_NULL = 0, TAG_INT = 1, TAG_FIXED = 2, TAG_FLOAT = 4, TAG_NAME = 5, TAG_PROC = 6,
    TAG_ARRAY = 7, TAG_STRING = 8, TAG_NATIVE = 9, TAG_MARK = 0xa, TAG_ARRAY_END = 0xb,
    TAG_DICT_END = 0xd, TAG_UNK_F = 0xf,
    TAG_LITERAL = 0x100,
    TAG_LITERAL_NAME = 0x105
};

enum ScriptError {
    ERR_NONE = 0, ERR_OOM = 2, ERR_STACK_FULL = 3, ERR_DICTSTACK_UNDERFLOW = 4,
    ERR_STACK_UNDERFLOW = 6, ERR_DICT_FULL = 0xd, ERR_BAD_TYPE = 0xe, ERR_UNDEFINED = 0x11,
    ERR_UNK_13 = 0x13, ERR_UNK_16_QUIT = 0x16
};

 
#include "../../include/lom/types/script_value.h"

#include "../../include/lom/types/script_containers.h"


 

 
 
#include "../../include/lom/types/name_rec.h"

 

 


 
struct PairTable {
    const PairEntry *entries;
    int count;
    int init(const PairEntry *e);        
};

#define LOM_GS_REPORT_SYM __asm__("__ZN4E3Gs20script_report_4d4550Ev")
#define LOM_GS_SET_ERROR_SYM __asm__("__ZN4G9Sx7f4d41c0EPc")
#define LOM_GS_EXEC_VALUE_SYM __asm__("__ZN10GameScript13exec_value_svE11ScriptValue")
#include "../../include/lom/types/script.h"

 
typedef void (__cdecl *ScriptOp)(GameScript *vm);

 
int script_value_decode(const ScriptValue *v, int *as_int, int *as_fixed, float *as_float);

 
int script_tag_is_exec_object(int tag);

 

 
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
#define VM_PUSH_FIELDS(vm, T, P) do { int _n = (vm)->sp; if (_n != 0) { _n--; (vm)->sp = _n; (vm)->stack[_n].tag = (T); lom_sv_put((vm)->stack[_n], (P)); } else { (vm)->throw_error(3); } } while (0) \
 \
 \
 \
 \
 \
 \
 \
 \
 \
 \

#define VM_PUSH_LOCALVAL(vm, T, P) do { ScriptValue _v; _v.tag = (T); lom_sv_put(_v, (P)); int _n = (vm)->sp; if (_n != 0) { _n--; (vm)->sp = _n; (vm)->stack[_n] = _v; } else { (vm)->throw_error(3); } } while (0) \
 \
 \
 \
 \
 \
 \
 \
 \
 \
 \
 \
 \


const char * __stdcall script_type_name(int tag);        
int __cdecl script_value_equal(const ScriptValue *a, const ScriptValue *b);    
int __cdecl script_sort_compare(const void *a, const void *b);                 

 
void __fastcall script_trace_helper(GameScript *vm);    
static inline int vm_conv_int(const ScriptValue &v, int *o)
{
    switch (v.tag & 0xff) {
    case 1: *o = lom_cld(8, &(v.i)); return 1;
    case 2: *o = v.i >> 8; return 1;
    case 4: *o = (int)v.f; return 1;
    }
    return 0;
}
#define VM_PUSH_RAISE(vm, T, FIELD, VAL) \
    do { \
        if ((vm)->sp != 0) { \
            ScriptValue *s_ = (vm)->stack; \
            int n_ = (vm)->sp - 1; \
            (vm)->sp = n_; \
            s_[n_].tag = (T); \
            s_[n_].FIELD = (VAL); \
        } else { \
            (vm)->raise_error(3); \
        } \
    } while (0)
#define VM_PUSH_STRUCT(vm, V) \
    do { \
        if ((vm)->sp != 0) { \
            ScriptValue *s_ = (vm)->stack; \
            int n_ = (vm)->sp - 1; \
            (vm)->sp = n_; \
            s_[n_] = (V); \
        } else { \
            (vm)->raise_error(3); \
        } \
    } while (0)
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
#include "../../include/lom/types/vm_file_slot.h"
#define VM_FILES(vm) ((VmFileSlot *)(vm))
extern char g_print_buf[];    

 
extern char script_dbg_file[];                                                  
void *__stdcall script_dbg_alloc(int size, const char *file, int line, int z) __asm__("_lom_storm_SMemAlloc");   
void __stdcall script_dbg_free(void *p, const char *file, int line, int z);      
int __cdecl script_crt_548ec0(int a);     
void __cdecl script_crt_548e10(int a);    
#define VM_TOKEN_A9C(vm) ((vm)->undef_name.tag)
#define VM_TOKEN_AA0(vm) ((vm)->undef_name.i)
#define VM_TAG_EQ(vm, a, b) ((vm)->tag_eq((a), (b)))
extern char script_str_55e1b0[];    
 
#define VM_POP_INTO(vm, a) \
    do { \
        if ((vm)->sp < (vm)->stack_limit) { \
            ScriptValue *_s = (vm)->stack; \
            int _n = (vm)->sp + 1; \
            (vm)->sp = _n; \
            (a) = _s[_n - 1]; \
        } else { \
            (vm)->throw_error(6); \
            (a).tag = 0; \
        } \
    } while (0)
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
extern "C" int strcmp(const char *, const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" int strncmp(const char *, const char *, unsigned);
extern "C" char *strncpy(char *, const char *, unsigned);
extern "C" char *strchr(const char *, int);
extern "C" char *strcat(char *, const char *);
extern "C" int __cdecl strlen(const char *);
extern GameScript *g_sort_vm;       
extern unsigned g_sort_tag;         
extern int g_sort_payload;          
extern "C" void qsort(void *, __SIZE_TYPE__, __SIZE_TYPE__, int (__cdecl *)(const void *, const void *));
extern int __fastcall vmc_41da00(GameScript *vm) __asm__("__ZN5ArmyR17army_reset_41da00Ev");

 
 
 
typedef void (__cdecl *ScriptNativeFn)(GameScript *vm);

extern char script_msg_55e368[];
extern char script_msg_55e384[];
extern char script_msg_55e3a0[];
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);

 
struct FieldTable {
    const PairEntry *entries;
    int count;
    int push_idx(GameScript *vm, int idx, void *base);    
    int pop_idx(GameScript *vm, int idx, void *base);     
};
int __stdcall script_field_push(GameScript *vm, int offset, int type, void *base);    
int __stdcall script_field_pop(GameScript *vm, int offset, int type, void *base);     

 
struct EngUnit; struct EngKind7; struct EngKind3; struct EngDialog; struct EngPlayer; struct EngSprite; struct EngObj498040;
int __cdecl fetch_unit(GameScript *vm, EngUnit **out);           
int __cdecl fetch_unit2(GameScript *vm, EngUnit **out, int *idx);    
int __cdecl fetch_kind7(GameScript *vm, EngKind7 **out);         
int __cdecl fetch_kind3(GameScript *vm, EngKind3 **out);         
int __cdecl fetch_dialog(GameScript *vm, EngDialog **out);       
int __cdecl fetch_498040(GameScript *vm, EngObj498040 **out);    
int __cdecl fetch_player(GameScript *vm, EngPlayer **out);       
int __cdecl fetch_sprite(GameScript *vm, EngSprite **out);       

 
struct EngRegistry {
    void *lookup_unit(int id, int kind);                  
    struct EngKind7 *lookup_kind7(int id, int kind);      
    struct EngKind3 *lookup_kind3(int id, int kind);      
    void *find(int id, int kind);                         
};
extern EngRegistry g_registry;                            
extern char script_msg_555960[];                          
extern char script_msg_555968[];                          
extern char script_msg_555b78[];                          
extern char script_msg_5566f8[];                          
extern char script_msg_55c458[];                          
extern char script_msg_55c6f4[];                          
extern char script_msg_55d854[];                          
extern char c3_msg_573a98[];                              
extern "C" int __cdecl ftol_5394a0(void);
struct DialogReg { struct EngDialog *lookup(int id); };                 
extern DialogReg g_dialog_reg;                                          
struct Reg5a7b50 { struct EngObj498040 *lookup(int id); };              
extern Reg5a7b50 g_reg_5a7b50;                                          
struct __attribute__((aligned(8))) EngPlayerRec { char b[7556]; char lom_gap_0[828]; };
extern EngPlayerRec g_players[16];                                      
#include "../../include/lom/types/eng_sprite.h"

 
int __fastcall script_set_path_660(GameScript *vm, int edx_unused, const char *s);    
int __fastcall script_set_path_55c(GameScript *vm, int edx_unused, const char *s);    
int __fastcall script_set_path_764(GameScript *vm, int edx_unused, const char *s);    
void __fastcall script_set_field_88(GameScript *vm, int edx_unused, int v);           
void __cdecl c3_crt_53a790(const char *s);    
extern char c3_str_55e7d0[];                  
int __cdecl c3_fwrite(const void *p, int size, int n, void *fp);    
int __cdecl c3_fread(void *p, int size, int n, void *fp);           
int __fastcall script_name_to_buf(GameScript *vm, int edx_unused, unsigned tag, int payload, void *fp);    
int __fastcall script_name_from_buf(GameScript *vm, int edx_unused, ScriptValue *out, void *fp);    
int __cdecl c3_sprintf(char *buf, const char *fmt, ...);     
char * __fastcall c3_val_text(GameScript *vm, int edx_unused, unsigned tag, lom_svpay payload, int z);    
#define vm_push_value vm_push_valarg
#define vm_decode vm_decode_all3
#define vm_decode_t vm_decode_tagpayload
#define vm_decode_if vm_decode_int_float
#define VM_PUSH_INLINE VM_PUSH_FIELDS
#define VM_PUSH_VALUE VM_PUSH_LOCALVAL
#pragma intrinsic(strcmp, strcpy, strlen)

 
extern ScriptValue g_autocalc_proc;         
extern ScriptValue g_autocalc_should_proc;  
extern ScriptValue g_newunit_proc;          
extern ScriptValue g_go_callback;           
extern ScriptValue g_endcombat_q_proc;      
extern ScriptValue g_luckysurvivor_proc;    
extern int g_walkpathpixels;      
extern int g_wallpathpixels;      
extern int g_combatcountdown;     
extern int g_gocountdown;         
extern int g_barter_attacker;     
extern int g_barter_defender;     
extern int g_objectofcombat;      
extern int g_endcombatq_ticks;    
extern int g_defending_faith;     
extern int g_defending_walllevel; 
extern int g_doorwaycalled;       
extern unsigned char g_gate_state;  
extern float g_gateheight;        
extern float g_walkheight;        
extern float g_wallheight;        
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
extern int g_combat_a;     
extern int g_combat_none;  
extern int g_combat_opp;   
extern char opsa_msg_55d854[];  
extern char opsa_msg_55b488[];  
extern char opsa_msg_55d7ac[];  
extern char opsa_msg_55d7d0[];  
#define OPSA_POP_RAISE(vm, a) \
    do { \
        if ((vm)->sp < (vm)->stack_limit) { \
            ScriptValue *_s = (vm)->stack; \
            int _n = (vm)->sp + 1; \
            (vm)->sp = _n; \
            (a) = _s[_n - 1]; \
        } else { \
            (vm)->raise_error(6); \
            (a).tag = 0; \
        } \
    } while (0)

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
extern char opsa_msg_573e54[];  
extern char opsa_msg_573e68[];  
extern char opsa_msg_55c92c[];  
extern char opsa_msg_55c908[];  
extern char opsa_msg_55c8e0[];  
extern char opsa_msg_573970[];  
extern char opsa_msg_573954[];  
extern char opsa_msg_573af4[];  
extern char opsa_msg_57398c[];  
extern GameScript *g_vm_5a7b78;  
extern int g_playergo_mask;      
extern int g_curslot;            
extern char g_slotbytes[];       
extern char opsa_msg_556710[];   
extern char opsa_msg_557558[];   
extern int g_spoils_a[];         
extern int g_spoils_b[];         
extern int g_spoils_pa;          
extern int g_spoils_pb;          
extern char opsa_msg_5577a0[];   
extern char opsa_msg_55778c[];   
extern int g_dialog_dirty;       
extern char opsa_msg_555960[];   
extern char g_slotbase[];        
extern char opsa_msg_5743c4[];   

#include "../../include/lom/types/script_opsa.h"


 
extern int g_5aa130;
extern int g_5aa154;
extern int g_5aa1b8;
extern int g_5aa258;
extern int g_5aa7d0;
extern int g_5ae8b8;
extern int g_5ae8c4;
extern int g_5ae9b4;
extern int g_5ae9b8;
extern int g_5aec24;
extern int g_5aee70;
extern int g_5af0b4;
extern int g_5af0e0;
extern int g_5af0f4;
extern int g_5af130;
extern int g_5af134;
extern int g_5af140;
extern int g_5af144;
extern ScriptValue g_5aa158;
extern ScriptValue g_5aa160;
extern ScriptValue g_5aa168;
extern ScriptValue g_5aa170;
extern ScriptValue g_5aa178;
extern ScriptValue g_5aa180;
extern ScriptValue g_5aa190;
extern ScriptValue g_5aa198;
extern ScriptValue g_5aa1a0;
extern ScriptValue g_5aa1a8;
extern ScriptValue g_5aa1b0;
extern ScriptValue g_5aa1bc;
extern ScriptValue g_5aa1c4;
extern ScriptValue g_5aa1fc;
extern ScriptValue g_5aa204;
extern ScriptValue g_5aa20c;
extern ScriptValue g_5aa214;
extern ScriptValue g_5aa21c;
extern ScriptValue g_5aa224;
extern ScriptValue g_5aa22c;
extern ScriptValue g_5aa234;
extern ScriptValue g_5aa23c;
extern ScriptValue g_5aa244;
extern ScriptValue g_5aa24c;
extern ScriptValue g_5aa6f0;
extern ScriptValue g_5aa6f8;
extern ScriptValue g_5aa700;
extern ScriptValue g_5aa708;
extern ScriptValue g_5ae8cc;
extern ScriptValue g_5ae8d4;
extern ScriptValue g_5ae8dc;
extern ScriptValue g_5aec28;
extern ScriptValue g_5aec30;
extern ScriptValue g_5aeee8;
extern int g_5aa7d4;
extern int g_5577c8;
extern int g_5aadb0;
extern unsigned char g_583100;
extern char g_55b46c[];
extern char g_55b4c0[];
extern int g_5af0f8[];
extern char g_55b4d0[];
extern int g_5af180;
extern int g_5aeef4;
extern int g_5ae8e4;
extern int g_5ae9a0;
extern int g_5ae9a4;
extern int g_5ae9a8;
extern float g_5ae964;
extern char g_55cbe0[];
extern char g_55cbf4[];
extern int g_5af0e4;
extern int g_5af0e8;
extern int g_5aeef0;
extern int g_5ae9c4;
extern int *g_5ae970;
struct Rec400 { int f0; int f4; int f8; float fc; char pad[0x2e8 - 0x10]; int f2e8; char pad2[0x400 - 0x2ec]; };
extern Rec400 g_5a7d90[];
extern Rec400 g_5a8080[];
extern int g_5a7d8c;
extern int g_5aa254;
struct HelpPanels { void uncheck_all(); };
extern HelpPanels g_5aa1f0;
struct QuestLog { void clear(); };
extern QuestLog g_5aeedc;

extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct K31Map : Map {
    void f4a6600(float *out, int x, int y);
    void f4a6700(float *out, int x, int y, Entity *e);
};

struct S12Script : GameScript {
    int pop_short(short *out);
};
#include "../../include/lom/types/pal_ent.h"
struct S12Core {
    char p[0x700];
    int go(S12Src *src);
    void f474e70(int *r, int *g, int *b, unsigned short v);
};
#include "../../include/lom/types/vec8.h"
struct S12Tab {
    int f0;
    int n;
    int cap;
    S12TabEnt *ents;
    int pad10;
    char lom_gap_0[4]; int lim;
    int go(int val, int idx, S12Vec8 *v);
};
#include "../../include/lom/types/rec8.h"
struct __attribute__((aligned(8))) S12Sub2 {
    char p[0xc];
    char lom_gap_0[12]; int f0c;
    int f49d8f0();
    void f49da80(int);
    void f49d9a0();
    void f49cd80(int, int, int, int, int);
};
struct S12Pl {
    char p[0x28];
    S12Sub2 *f28;
    char q[0x15c8 - 0x2c];
    int f15c8;
    int f15cc;
};
struct S12Tsp : Entity {
    int f50c1c0(int a, int b, int c);
    S12Sub *f4c6fc0();
    void f4166d0(int, int);
    void f4f6890(int, int, int);
    int f50c7f0();
    int f50c980();
    int f50f790();
};
struct S12City : Entity {
    int f451370(int a, int b, int c);
    S12Sub *f4c6fc0();
    void f4166d0(int, int);
};

 

#include "../../include/lom/types/rgb6.h"
struct LoB {
    R6 *arr;
    char p04[8];
    int n;
    char lom_gap_0[4]; char p10[0x1b8 - 0x10];
    char lom_gap_1[24]; int ready;
    void f4c6660() __asm__("__ZN4G9Tm7f4c6660Ev");
    int eqb(int x, int y) { short v = arr[x].b; return v == arr[y].b; }
    int eqc(int x, int y) { short v = arr[x].c; return v == arr[y].c; }
};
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

 

struct Sp60 : Holder6 {
    char p30[0x60 - 0x30];
    Sp60();
    int f50da70(void *fp);
    void f4f6b00(void *fp);
    int f50f290(int *out);
    int f4fd4b0(int *out);
char lom_gap_0[48]; };
struct Cls8 : Holder6 {
    char p30[0x58 - 0x30];
    Cls8();
char lom_gap_0[24]; };

struct ResMgrB9 : ResMgr {
    void f5047d0(const char *msg);
};
extern ResMgrB9 g_584ae8;

#include "../../include/lom/types/player43c.h"
struct GameStateB9 : GameState {
    void f487730(void *fp);
    void f43c4e0(Pl43c *p);
    void f4869d0(int v);
};

Entity *__cdecl f47cbd0();

struct TableB9 : EntityTable {
    void f4f5d20();
    void f4f76b0();
    int load_a(void *fp, int append, int tail);
    Entity *load_b(void *fp);
    int load_c(void *fp, int append);
    int load_d(void *fp, unsigned a, lom_svpay b);
};
extern char g_5ccd70[0xb4];
extern char g_5cce24[0xb4];

struct MapB9 : Map {
    int f4edbb0(int loc);
    int near_free(int from, unsigned mask);
};
struct SlotQ {
    int f521fc0();
    int f52b0e0(int);
    void f52b090(int, int);
    void f522000(int *, int *);
    void f527d00(int, lom_iptr);
    void f527e90(lom_iptr, int *);
    int f528320(int);
    void * f529180();
};
struct VmQ : GameScript { void f4d09a0(int, lom_svpay, int); void f4d05e0(unsigned, lom_svpay); };
extern int g_5a7d84;
extern int g_5a7d88;
extern int g_5aa18c;
int __cdecl f504f00(int, int);
struct BldB9 : Entity { void f4485c0(); void f4473e0(); void f4476c0(); };
extern int g_5a7d0c;
extern int g_5a7d10;
struct OwnQ { int f4c1c50(); };
struct EntR : Entity { int f522870(); void f4c2450(); void f41e170(int); };
struct TdB9 {
    int loaded;
    char p04[0x10];
    char lom_gap_0[12]; int count;
    char lom_gap_1[4]; char p18[8];
    char lom_gap_2[8]; int *refs;
    int lookup(int tile);
    int attr(int idx, int which);
    void init();
};
extern "C" __declspec(dllimport) void __stdcall h54d0f8(const char *);
int __cdecl h53a110(void);
extern int g_55c9a0[];
extern int g_55c9c0[];
extern char g_55cb54[];
extern float g_54da84;
struct MapT : Map {
    float f4a5210(int x, int y);
    int f4a5cb0(int x, int y, int v);
    int f4a55d0(int x, int y);
};
struct EntQ : Entity { int f43de80(int k); };
extern int g_557310[3];
struct CityQ : City {
    int f44ede0(void **out, int a, int c, int pl);
    void f452410(GameScript *vm, unsigned tag, lom_svpay payload);
    int f44ee90(lom_iptr k, int a, int b);
};
#include "../../include/lom/types/bldg_rec17.h"
struct BldSite {
    void f43e680(int *out, int kind);
};
struct BldE {
    int f43eff0(int, int, int, int, int);
};
struct Elem10 {
    int a, b, c, d;
    Elem10();
    ~Elem10();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3fa, 0); }
};
struct TdAlloc {
    int f00;
    char p04[4];
    int f08;
    int *f0c;
    char *f10;
    int f14;
    int *f18;
    int *f1c;
    int *f20;
    char *f24;
    char p28[4];
    int f2c;
    int f30;
    int *f34;
    int *f38;
    char p3c[0x154 - 0x3c];
    Elem10 *f154;
    void free_all();
    void f5095a0();
    int f508c70(int ntiles, int nslots, int nrecs);
};
#include "../../include/lom/types/building_out.h"
extern unsigned g_5d2f30;
extern int g_5d2f34;
int __cdecl f5225b0(int a, int b, EntId *e, Out5 *o);

#include "../../include/lom/types/bldg_req.h"
struct MapQ : Map {
    int f4a8430(int loc);
    int f4a6f60(int from, unsigned mask);
};
struct PlQ {
    void f4bfd70(int *amt);
};
struct EntC : Entity {
    int f441350(int def, int k, int *out, int mul);
    Entity *f43e7b0();
};
struct ArmyQ {
    void f411760();
};
struct SlotR {
    void f529200(int a, int b);
};
struct ArmyG {
    int f415610(ArmyC *o);
};
struct GsQ : GameState {
    int f44ffd0(ReqF *q);
    int f480130(int, int, int, int, int, int, int, int *, int *, int, int);
};

struct __attribute__((aligned(8))) S7Obj {
    int f0; char lom_gap_0[4]; int  f4;
    void f49d9a0();
};
struct H7Obj {
    void f49d880();
    void f49dcc0(int);
};
struct P7Obj {
    void f4b0960(int);
    void f4b02c0(int);
    void f4b0310(int);
};
struct Q7Obj {
    void f42dbb0(int);
};
struct E7Army : Entity {
    int f420620();
    int f4209e0(int);
    int f420910(int, int);
    int f4209c0();
};
struct Rec7 {
    void f4f1710(char *, int);
};
struct Cls4T {
    Rec7 *f4efe80(int);
};
struct MapM7 : Map {
    void f4a6600(float *out, int x, int y);
};
struct C7Q : Entity {
    int f47d900(int a);
    void f4f5b30(int);
    int f47d680(lom_iptr);
    void f47d630(int);
    void f4f5b70(int);
    void f47d8a0(int);
    Map *f4c6fc0();
};
extern int g_583560;
extern int g_55b0d0[];
extern int g_55b0f0[];

#include "../../include/lom/types/ent_slot10.h"
extern char g_5787c8;
extern int g_5787cc;

struct SpEl {
    int a, b;
    ArmyC *c;
    SpEl();
    ~SpEl();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3f6, 0); }
};
struct ArmyRd : ArmyC {
    void f4122a0(void *fp);
};

#include "../../include/lom/types/obj_slot16.h"
extern unsigned g_5d2d00;
extern int g_5d2d04;


struct __attribute__((aligned(8))) W2NetS { char p0[0x390]; char lom_gap_0[16]; int f390; int f4b7dd0(); };
#include "../../include/lom/types/w2gm.h"
struct W2Sel {
    void f530500();
    int f52d140();
    int f52d190();
    int f52d110();
    int f52d0e0();
    int f52d160() __asm__("__ZN5G12Z57f52d160Ev");
    int f52d1d0();
};
struct W2Res {
    void f504c30();
    void f504b80();
    void f5000d0();
    void f481800();
    void f4fe590();
    void f475360();
    void f47b4b0(int a);
    void f503040(int a);
    void f500bb0();
    int f4ffdd0();
    int f502bd0();
    void f5057a0(GameScript *vm, ScriptValue v);
    int f4fed50();
};
struct W2Sort {
    void f4ba940();
};
struct W2Map {
    void f51bc30();
};
struct W2Net {
    void f4b45f0();
    void f4b64d0();
    int f4b7bf0();
};
struct W2Unt {
    void f524260();
};
struct W2Snd {
    void f479640();
    void f4b4200();
    void f478a20();
    void f47a7b0();
};
struct W2GS {
    void f461ec0();
    void f4896c0();
    void f484220();
    void f4b2310();
    void f484140();
    void f4a19c0();
    void f48a080(int a);
    int f50b9d0();
    int f50b9a0();
    int f484e10();
    int f487b10();
    void f45cea0(EngKind3 *b, EngUnit *a, int c);
    int f483ba0(int a);
    void f483be0(EngUnit *u);
    void f485c90(char *s);
    void f4849a0(char *s);
};
struct W2Tip {
    void f473990();
    void f474ad0();
    void f472ac0();
    void f472b10();
    void f473930();
    void f4718d0(int a);
};
struct W2Mus {
    void f4b32c0();
};
struct W2Scr {
    void f4c97d0();
};
struct W2Wrap {
    void f518580(int a);
};
struct W2Ev {
    void f40b620(GameScript *vm, int a, int b);
};
struct W2Loc {
    void f4c5ef0(int w, int h);
};
struct W2Bart {
    int f435440();
    int f435480();
    void f432360(EngUnit *a, EngUnit *b);
};
struct W2Reg {
    int f492550();
    int f492320(int *buf);
};
struct W2Wall {
    int f4551a0(int a);
    void f455850(int *a, int *b, int *c, int *d, int *e);
};
struct W2U {
    int f522870();
    int f426a10();
    int f4e7700();
    int f4e73e0();
    int f51c170();
    int f507150();
    int f506340();
    int f407d60();
    int f4c1cf0();
    int f4c37c0();
    void f507b00(int a);
    void f42c260();
    void f42c290();
    void f4c2450();
    int f407be0(int a);
    int f407bb0(int a);
    char *f4102e0(int *a);
    int f423ff0(int a);
    int f4c1c50();
    int f427130(int a);
};
struct W2Ln {
    int f497e00();
    int f497940();
    int f498110();
    int f497dd0();
    int f497dc0();
};
struct W2PG {
    void f4986b0();
};
struct W2Ar {
    void f525f80(int a);
    int f525f20();
    int f525f10();
    int f527860();
    int f5278b0();
    int f521fc0();
    int f521ed0();
};
#include "../../include/lom/types/w2sp.h"
struct W2Gp {
    W2Gm *f4b1db0(int a);
};
struct W2Pl {
    int f4c0020(int *a);
};
struct W2Dl {
    int f48d840();
};
struct W2PR {
    int f4c08c0(EngUnit *u, int i);
};
struct W2K7 {
    int f4498d0(EngUnit *u);
};
struct W2Mu {
    void f4b3620(char *s, int z);
};
void __cdecl f51bc30();
extern char g_5ae958[];
extern char g_5cd358[];
extern char g_5cd2ec[];
extern char g_585408[];
extern char g_5a9e04[];
extern char g_5863c8[];
extern char g_5864f4[];
extern char g_584d60[];
extern char g_5876d0[];
extern char g_572944[];
extern int g_5af134;
extern char g_5aee78[];
extern int g_5ae9c4;
extern int g_5ae9c8;
extern char g_584cd4[];
extern char g_5a7b50[];
extern char g_5ae8e8[];
extern char g_584c1c[];
extern char g_5ccff4[];
extern char g_55b458[];
extern W2NetS *g_5d1e84;
extern char g_5aa64c[];
extern char g_5557b8[];
void __cdecl f453010(EngKind3 *k, GameScript *vm, ScriptValue v);
extern char g_55c6f4[];
extern char g_55c478[];
extern char g_55d918[];
extern char g_55d8f0[];
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)

struct B4051c0 { void f4051c0(char *p); };
struct B406140 { int f406140(int a, int b); };
struct B406a30 { int f406a30(int); };
struct B4070a0 { int f4070a0(int); };
struct B407860 { void f407860(int); };
struct B4078c0 { void f4078c0(int); };
struct B407c10 { void f407c10(int); };
struct B40b4d0 { int f40b4d0(int); };
struct B40bf30 { int f40bf30(int); };
struct B40c9c0 { int f40c9c0(int); };
struct B40ca40 { int f40ca40(unsigned tag, int p); };
struct B40d660 { int f40d660(int); };
struct B40e120 { int f40e120(int); };
struct B40f140 { int f40f140(int); };
struct B40f4e0 { void * f40f4e0(int) __asm__("__ZN8G1CListC7f40f4e0Ei"); };
struct B410d10 { void f410d10(GameScript *vm, int a); };
struct B410d50 { void f410d50(GameScript *vm, int a); };
struct B4275c0 { void f4275c0(int a, int b); };
struct B427720 { int f427720(int); };
struct B427d70 { void f427d70(GameScript *vm, unsigned tag, lom_svpay p); };
struct B428840 { char * f428840(int) __asm__("__ZN7G1DSelf7f428840Ei"); };
struct B428860 { void f428860(GameScript *vm, unsigned tag, lom_svpay p); };
struct B428c10 { int * f428c10(); };
struct B428c40 { int * f428c40(); };
struct B428f70 { void f428f70(GameScript *vm, int a) __asm__("__ZN6G1DS1822art_call_61e0_b_428f70EPvi"); };
struct B42e080 { int f42e080(int); };
struct B432430 { int f432430(int); };
struct B4339d0 { int f4339d0(int a, int b); };
struct B43b7b0 { void f43b7b0(char *); };
struct B44d560 { void f44d560(); };
struct B453340 { void f453340(GameScript *vm, int a); };
struct B460de0 { void f460de0(int); };
struct B460e40 { void f460e40(int a, int b); };
struct B472740 { void f472740(int); };
struct B477fa0 { void f477fa0(int); };
struct B478070 { int f478070(char *s); };
struct B478920 { void f478920(); };
struct B478b80 { void f478b80(int); };
struct B479a00 { void f479a00(int); };
struct B479b40 { void f479b40(int); };
struct B479c30 { void f479c30(int); };
struct B47a830 { void f47a830(int); };
struct B481590 { int f481590(int); };
struct B4819c0 { void f4819c0(int); };
struct B482ac0 { char * f482ac0(int a, int b) __asm__("__ZN9GameState4findEii"); };
struct B483be0 { void f483be0(char *p); };
struct B484a20 { void f484a20(char *); };
struct B484dc0 { void f484dc0(int); };
struct B484f40 { void f484f40(GameScript *vm, unsigned tag, lom_svpay p); };
struct B486b80 { void f486b80(int); };
struct B486d30 { void f486d30(int); };
struct B486d90 { int f486d90(int); };
struct B486e00 { void f486e00(int); };
struct B489710 { int f489710(int); };
struct B491b60 { int f491b60(int); };
struct B491ec0 { unsigned * f491ec0(int); };
struct B4923e0 { int f4923e0(char *s, lom_iptr z); };
struct B492760 { lom_iptr f492760(int); };
#include "../../include/lom/types/w2b_records.h"
struct B497d80 { void f497d80(int); };
struct B49a270 { void f49a270(int); };
struct B49fb50 { void f49fb50(GameScript *vm, unsigned tag, lom_svpay p); };
struct B4a1e00 { void f4a1e00(int); };
struct B4a2d20 { void f4a2d20(int); };
struct B4a4510 { void f4a4510(GameScript *vm, int a); };
struct B4a61e0 { int f4a61e0(int x, int y); };
struct B4b0e30 { int f4b0e30(int); };
struct B4b1db0 { signed char * f4b1db0(int); };
struct B4b32c0 { void f4b32c0(); };
struct B4b3620 { void f4b3620(char *s, int f); };
struct B4b3cb0 { void f4b3cb0(int); };
struct B4b6030 { int f4b6030(int); };
struct B4b6520 { void f4b6520(int); };
struct B4b6af0 { int f4b6af0(int); };
struct B4b80a0 { int f4b80a0(char *s, int z); };
struct B4b9d60 { int f4b9d60(int); };
struct B4bde30 { void f4bde30(); };
struct B4bef40 { void f4bef40(int); };
struct B4befb0 { void f4befb0(int); };
struct B4bf000 { void f4bf000(GameScript *vm, unsigned tag, lom_svpay p); };
struct B4c0300 { int f4c0300(int); };
struct B4c03b0 { void f4c03b0(int a, char *s); };
struct B4c19b0 { void f4c19b0(int a, int b); };
struct B4c3a30 { void f4c3a30(int); };
struct B4c8d40 { void f4c8d40(int); };
struct B4f1b70 { void f4f1b70(GameScript *vm, int id); };
struct B4fd540 { int f4fd540(int); };
struct B4fffc0 { int f4fffc0(int); };
struct B5004f0 { int f5004f0(int); };
struct B5005f0 { unsigned * f5005f0(int); };
struct B500780 { void f500780(int); };
struct B505750 { int f505750(int); };
struct B505a30 { int f505a30(float); };
struct B505a50 { int f505a50(int *buf); };
struct B50b9a0 { int f50b9a0(); };
struct B50b9d0 { int f50b9d0(); };
struct B512240 { void f512240(char *); };
struct B5122a0 { void f5122a0(char *); };
struct B51b020 { void f51b020(int *a, int *b); };
struct B521e30 { int f521e30(); };
struct B522000 { void f522000(int *a, int *b); };
struct B528ff0 { void f528ff0(int); };
struct B52b1d0 { int f52b1d0(); };
struct B52b1f0 { int f52b1f0() __asm__("__ZN5G12Sl7f52b1f0Ev"); };
struct B52b640 { void f52b640(int); };
struct B52bd30 { void f52bd30(int); };
struct B52d140 { int f52d140(); };
struct B52fab0 { void f52fab0(int); };
extern B428f70 *g_5788c4;
extern B453340 *g_5792f8;
extern B4a4510 *g_583898;
extern B410d10 *g_5aee88;
extern B410d50 *g_5aee9c;
 
 
extern char g_584ca8[];
extern char g_584cc4[];
 
 
extern char g_5863bc[];
 
 
extern char g_5869f4[];
 
 
 
extern char g_5aa12c[];
 
 
 
extern char g_5ae974[];
 
extern char g_5aee8c[];
extern char g_5aeea0[];
extern char g_5aeeb0[];
extern char g_5aeec0[];
extern char g_5aeed0[];
extern char g_5cd2e0[];
extern char g_5cd328[];
extern char g_5cd334[];
extern char g_5cd340[];
extern char g_5cd34c[];
 
extern char g_555754[];
extern char g_555764[];
extern char g_5557c8[];
extern char g_555960[];
extern char g_555e24[];
extern char g_555ea0[];
extern char g_555ff0[];
extern char g_557570[];
extern char g_55b488[];
extern char g_55c39c[];
extern char g_55c42c[];
extern char g_55c700[];
extern char g_55c988[];
extern char g_55cd84[];
extern char g_55cfb0[];
extern char g_55d4a0[];
extern char g_55d5e4[];
extern char g_572684[];
extern char g_5729c8[];
extern char g_573398[];
extern char g_5743c4[];
extern int g_555d6c;
extern int g_555d70;
extern int g_555d74;
extern int g_5787f8;
extern int g_5787fc;
extern int g_58678c;
extern int g_586790;
extern int g_5867a0;
extern int g_5a9dec;
extern int g_5a9e40;
extern int g_5aa644;
extern int g_5aa7b4;
extern int g_5aad90;
void __cdecl f453070(EngKind3 *k, int id);

extern char g_5aa78c[];
extern char g_5aad68[];
extern "C" __declspec(dllimport) int __stdcall GetCursorPos(void *);

static inline int w2b_cvt_f(const ScriptValue *p, float *h)
{
    switch (p->tag & 0xff) {
    case 1: *h = (float)p->i; return 1;
    case 2: *h = (float)(p->i * (1.0 / 256.0)); return 1;
    case 4: *h = p->f; return 1;
    }
    return 0;
}

 
#include "../../include/lom/types/b449a20_records.h"
struct B4111d0 { void f4111d0(W2c1Msg *m, int z); };
extern char g_555738[];
extern char g_555744[];
int * __cdecl f427b80(int id) __asm__("__Z19art_type_def_427b80i");
struct B435c70 { void f435c70(GameScript *vm, int a, unsigned tag, lom_svpay p); };
struct B406610 { void f406610(int a, unsigned tag, lom_svpay p, GameScript *vm); };
struct B404ee0 { void f404ee0(char *a, char *b); };
struct W2c1VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
struct B406020 { int f406020(int); };
struct B47ac30 { void f47ac30(int a); };
extern char g_585b94[];
struct B489560 { void f489560(char *s, unsigned tag, lom_svpay p); };
struct B493360 { char * f493360(int); };
struct B4abe50 { int f4abe50(int a, int b); };
struct B4b1c20 { void f4b1c20(char a, char b, int c); };
struct B4b8060 { char * f4b8060(int); };
extern char g_55d488[];
struct B4b9420 { void f4b9420(int a, int b); };
struct B4b9e20 { int f4b9e20(char *s); };
static inline int W2c1ClrErr(GameScript *vm)
{
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    return e;
}
struct B474e70 { void f474e70(unsigned *a, unsigned *b, unsigned *c, unsigned short w); };
extern char g_55d838[];
int __cdecl f4bcae0(int a, int *out);
struct B4beef0 { char f4beef0(int); };
extern char g_5727cc[];
extern char g_572924[];
extern char g_572970[];
extern char g_57299c[];
struct B505970 { int f505970(int a, int b); };
struct B5059d0 { int f5059d0(int a, int *out); };
struct B51a860 { void f51a860(int a, int b); };
struct B4e7400 { int f4e7400(int b, int *c, int *d, int e); };
struct B4ed190 { void f4ed190(int a, int b); };
extern int g_5cd2f0;
extern char *g_5cd2f4;
extern char g_5d2f10[];
extern char g_574168[];
struct B4d61e0 { int f4d61e0(GameScript *vm, int idx, char *p); };
 
struct W2c2VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
extern char g_5557ac[];
extern char g_5557b8[];
struct B529360 { int f529360(int a, int b, int c); };
struct B52b090 { void f52b090(int a, int b); };
extern char g_555de4[];
extern char g_5ae8e8[];
struct B463010 { void f463010(int a, int b); };
struct B407cc0 { void f407cc0(int a, int b); };
struct B4b7bc0 { lom_iptr f4b7bc0(int a); };
struct B4bcb60 { int f4bcb60(int a); };
struct B4bfdf0 { int f4bfdf0(); };
struct B491c20 { int *f491c20(int a); };
struct B508f70 { lom_iptr f508f70(int a); };
extern char g_5aea30[];
extern char g_579274[];
extern char g_572950[];
struct B49a3e0 { void f49a3e0(int a); };
struct B5059a0 { int f5059a0(int a, float b); };
struct B4747d0 { void f4747d0(int a, int b, int c); };
struct B4896e0 { void f4896e0(int a, int b); };
struct B500710 { void f500710(int a, int b); };
struct B498830 { int f498830(int a); };
struct B4c3b20 { int f4c3b20(lom_iptr a); };
struct B4c8fe0 { int f4c8fe0(int a, int b); };
 
struct B4927c0 { int * f4927c0(int) __asm__("__ZN8G6ImpArr7f4927c0Ei"); };
extern char g_555fa0[];
extern char g_555fc8[];
struct B407ba0 { int f407ba0(); };
struct W2c3VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
struct B435960 { void f435960(GameScript *vm, int id, unsigned tag, lom_svpay p); };
struct B435dd0 { void f435dd0(GameScript *vm, int id, unsigned tag, lom_svpay p); };
struct B428f40 { void f428f40(GameScript *vm, int a); };

struct B4547d0 { int f4547d0(int) __asm__("__ZN9G2rRecTab23spell_find_by_id_4547d0Ei"); };
extern char g_5aa1dc[];
extern char *g_5aa1e4;
struct B4562f0 { void f4562f0(int a, int b); };
struct B405130 { void f405130(char *a, char *b); };
extern char g_5577cc[];
struct B407cf0 { void f407cf0(int a, int b); };
struct B406460 { int f406460(int); };
static inline int W2c3ClrErr(GameScript *vm)
{
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    return e;
}
struct B485550 { int f485550(lom_iptr); };
struct B4855c0 { int f4855c0(lom_iptr); };
struct B4c4d30 { void f4c4d30(int a); };
extern char g_585b94[];
struct B498880 { int f498880(int); };
struct B498e70 { void f498e70(int *a, int *b, char *c, char *d); };
extern char g_55c710[];

struct B4988d0 { int f4988d0(int); };
struct B485080 { void * f485080(int,int); };
struct B4bded0 { int f4bded0(); };
struct B4bf8d0 { int f4bf8d0(int, int *); };
extern char g_584488[];
struct B4c0110 { int f4c0110(int); };
struct B492850 { char *f492850(int); };
struct B505a00 { int f505a00(int, int *); };
extern char g_5729b4[];
struct B5047e0 { void f5047e0(char *, char *, int); };
struct B527820 { int f527820(int); };

 
struct B407d50 { int f407d50() __asm__("__ZN4G1BT32combat_unit_blocked_flags_407d50Ev"); };
struct W2c4VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
struct B424990 { int f424990(int a, int b); };
extern char g_555d38[];
struct B5071c0 { int f5071c0(int); };
struct B432a60 { char *f432a60(int a, int b) __asm__("__ZN9G2aBarter7f432a60Eii"); };
struct B435d20 { void f435d20(GameScript *vm, int id, unsigned tag, lom_svpay p); };
struct B4563b0 { void f4563b0(int a, int b, int c); };
struct B463080 { void f463080(int id, int *out); };
struct B4062c0 { int f4062c0(int); };
struct B4927f0 { char *f4927f0(int); };
extern char g_557a68[];
struct B493330 { char *f493330(int); };
struct B4928e0 { int *f4928e0(int); };
extern char g_55c598[];
struct B4a0b70 { void f4a0b70(int a, int b); };
struct B51ab30 { void f51ab30(int a, int b, int c, int d); };
struct B4ab250 { void f4ab250(lom_iptr a, lom_iptr b); };
static inline int w2c4_clr_err(GameScript *vm)
{
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    return e;
}
struct B4815b0 { void f4815b0(int a, int b); };
struct B4b4630 { int f4b4630(int); };
struct B4b7df0 { char *f4b7df0(int); };
extern char g_55d438[];
extern char g_572718[];
extern char g_572890[];
extern char g_5728d4[];
extern char g_573a60[];
extern char g_573a3c[];
extern char g_573a18[];
extern char *g_5d2cd8;
struct B50a030 { int f50a030(int, int *); };
extern char g_5736d0[];
struct B500050 { int f500050(int, int); };
extern char g_5730b0[];
extern char g_572af0[];
extern char g_5aea30[];
extern int g_5aea44;
extern int *g_5aea50;
struct B5091c0 { void f5091c0(); };
struct B4bdf10 { int f4bdf10(); };

#pragma once
struct W2d1VM : GameScript {
    ScriptValue pop_raise_inline()
    {
        ScriptValue v;
        if (sp < stack_limit) {
            ScriptValue *s = stack;
            int n = sp + 1;
            sp = n;
            v = s[n - 1];
            return v;
        }
        raise_error(6);
        v.tag = 0;
        return v;
    }
};
struct B498770 { void f498770(int id, unsigned tag, lom_svpay p, GameScript *vm); };
struct B40f1c0 { int f40f1c0(EngUnit *u, int id, unsigned tag, int p); };
struct B453320 { void f453320(GameScript *vm, int id); };
static inline int W2d1ClrErr(GameScript *vm)
{
    int e = vm->error_code;
    vm->error_code = 0;
    vm->error_aux = 0;
    return e;
}
struct B4bc970 { void f4bc970(GameScript *vm, unsigned tag, lom_svpay p); };
extern char g_55d814[];
extern int g_5af138;
extern int g_5af13c;
struct B4c5ca0 { int f4c5ca0(int a, int b); };
struct B4c5e90 { int f4c5e90(int a, int b); };
struct B524300 { int f524300(int a, int b); };
extern char g_574110[];
extern char g_5cd2ec[];
struct B4abe80 { void f4abe80(int c, int b, int a); };
struct B4c1b40 { void f4c1b40(int a, int b); };
extern char g_55d92c[];
void __cdecl f432b30(int id, int *a, int *b, int *c, int *d);
struct B404e30 { void f404e30(int a, int b, int c); };
struct B47ffc0 { void f47ffc0(int a, int b, int c); };
struct B42aec0 { int f42aec0(int a); };
extern char g_5557a0[];
extern char g_5739f8[];
extern char g_5739d8[];
struct B50a520 { void f50a520(GameScript *vm, unsigned tag, lom_svpay p); };
static inline int w2d1_decf(const ScriptValue *p, float *o)
{
    switch (p->tag & 0xff) {
    case 1: *o = (float)p->i; return 1;
    case 2: *o = (float)(p->i * (1.0 / 256.0)); return 1;
    case 4: *(int *)o = lom_cld(8, &(p->i)); return 1;
    }
    return 0;
}
struct B469d30 { void f469d30(float a, float b, float c); };
int __cdecl f4906d0(GameScript *vm, char **out);
struct B48d810 { int *f48d810(int a); };
extern char g_55c468[];
struct B42f430 { int f42f430(int a, int b, int c); };
struct B50a4b0 { void f50a4b0(); };
extern char g_573934[];
extern char g_573914[];
struct B5080d0 { void f5080d0(int a, int b, int c); };
struct B4d6220 { void f4d6220(GameScript *vm, int a, char *o); };
extern char g_574148[];
int __cdecl f432ae0(int a, int b, int c, int d) __asm__("__Z23barter_pack_item_432ae0iiii");

#pragma once
struct B462e10 { void f462e10(); };
struct B4050e0_d2 { void f4050e0(char *a, char *b); };
struct B4bddd0_d2 { int f4bddd0(int a, int b, int *out); };
extern char g_55d8b8[];
struct B407270_d2 { int f407270(int a, int b); };
struct B4348c0_d2 { int f4348c0(int a, int b); };
struct B493330_d2 { char *f493330(int); };
struct B4988d0_d2 { int f4988d0(int a); };
struct B424750_d2 { int f424750(int a, int b); };
extern char g_572660[];
extern char g_57264c[];
extern char g_57262c[];
struct B4bd5b0_d2 { int f4bd5b0(int a); };
extern char g_55d854[];
extern char g_55d864[];
struct B498720_d2 { int f498720(int a); };
struct B456330_d2 { void f456330(int a, int b, int c); };
struct B459c40_d2 { void f459c40(int a, int b, int c); };
struct B492910_d2 { int *f492910(int a); };
extern char g_57289c[];
struct B474ee0_d2 { int f474ee0(int a, int b, int c); };
struct B498cb0_d2 { int f498cb0(int *arr, int n); };
struct B51fe50_d2 { int f51fe50(int a); };
extern char g_573e68[];
extern char g_573f6c[];
struct B4bef40_d2 { void f4bef40(int a); };
extern char g_55c908[];
extern char g_55c8e0[];
extern int g_587878;
extern int g_587874;
struct B51ab90_d2 { void f51ab90(); };
struct B508a00_d2 { void f508a00(int a, int b, int c, int d); };
struct B492db0_d2 { int *f492db0(int a); };
extern char g_572850[];
extern char g_579274[];
struct B49f300_d2 { int f49f300(int a); };
struct B4061f0_d2 { int f4061f0(int a, int b, int c, int d, int e); };
extern int g_5a9dd0[];
extern char g_5743b8[];
struct B507a90_d2 { void f507a90(int a, int b, int c, int d, int e); };
#include "../../include/lom/types/s469ae0_d2.h"
struct B469ae0_d2 { void f469ae0(S469ae0_d2 *p); };
struct B492030_d2 { int f492030(int a, int b, int c, int d, int e); };

#pragma once
struct B4a0c00 { int f4a0c00(int a, int b); };
struct B4a44f0 { void f4a44f0(GameScript *vm, int a); };
struct B4051f0 { void f4051f0(char *a, char *b); };
struct B4abdc0 { int f4abdc0(int a, int b); };
extern int g_5ae95c;
struct B434920 { int f434920(int a, int b); };
struct B410d30 { void f410d30(GameScript *vm, int a); };
struct B44c0c0 { char *f44c0c0(int id, int *out); };
struct B437380 { void f437380(EngUnit *u, int b, ScriptValue v2, ScriptValue v1); };
extern char g_5ccedc[];
struct B4e74a0 { int f4e74a0(int a, int b); };
struct B4bebc0 { void f4bebc0(int side, int c, int b, int a); };
struct B42f3c0 { int f42f3c0(int kind, int a, int *out); };
extern char g_5adc50[];
extern char g_555f08[];
extern char g_555f20[];
struct B42f480 { int f42f480(int kind, int a, int *out); };
struct B456370 { void f456370(int a, int c, int b); };
struct B480010 { void f480010(int a, int c, int b); };
struct B493300 { int f493300(int a, int c, int b); };
extern char g_5728bc[];
extern int g_5a9dd0[];
extern char g_5743b8[];
struct B51fe20 { int f51fe20(int b, int a); };
extern char g_573f6c[];
extern char g_573f54[];
struct B473a40 { void f473a40(int *rc); };
struct B4928b0 { int *f4928b0(int id); };
extern char g_55c598[];
struct B4932d0 { int f4932d0(int a, int b, int c, char * s); };
extern char g_5728a4[];
struct B498aa0 { int f498aa0(int b, int a); };
extern char g_55c710[];
extern char g_55c71c[];
struct B437310 { void f437310(int d, int c, int b, int a); };
struct B493390 { int f493390(int d, int c, int b, int a); };
struct B455210 { void f455210(int e, int d, int c, int b, int a); };
extern char g_55c87c[];
extern char g_55c860[];
extern char g_55c840[];

#pragma once
struct B512300 { void f512300(lom_iptr a, int b); };
struct B449ab0 { void f449ab0(char *o, int x); };
extern char g_55da60[];
struct B4c5ec0 { int *f4c5ec0(int id); };
extern char g_5af194[];
extern char g_573e30[];
struct B51c960 { int f51c960(int b); };
struct B410cf0 { void f410cf0(GameScript *vm, int id); };
int __cdecl h453190_d4(void *, int *);
extern int g_5ae9c4;
struct B4298a0 { lom_iptr f4298a0(int id, int *o1, int *o2) __asm__("__ZN7G1DTab224art_find_in_table_4298a0EiPiS0_"); };
struct B508190 { int f508190(int a); };
struct B505d00 { void f505d00(lom_iptr a, lom_iptr b, lom_iptr c); };
struct B47fe80 { void f47fe80(int a, int b, int c); };
struct B455270 { void f455270(int a, int b, int c); };
struct B47ff70 { void f47ff70(int a, int b, int c); };
extern int g_5787d8, g_5787e0, g_5787e4;
extern int g_5787e8, g_5787f0, g_5787f4;
struct B4ee920 { void f4ee920(int c, int b, int a); };
extern char g_573e0c[], g_573df4[];
struct B51c940 { int f51c940(int c, int a); };
int __cdecl f4bdce0(GameScript *vm, int *o);
struct B4bde00 { int f4bde00(int idx, int b, int a); };
extern char g_55d8b8[];
int __cdecl f41be40(GameScript *vm, int *o);
int __cdecl f45a100(int c, int b, int a, int d);
#include "../../include/lom/types/r4p4_records.h"
struct B476010 { void f476010(R4p4 r); };
extern char g_5a79f0[];
struct B4ed0d0 { void f4ed0d0(int d, int c, int b, int a); };
struct B49f410 { void f49f410(int a); };

extern char g_57398c[];
extern char g_55c958[], g_55c948[];
struct B4be000 { int f4be000(int t, int a); };
struct B4c3280 { void f4c3280(int a, int b, int c, int d, int e); };
struct B50a430 { void f50a430(int a, int b, int c, int d); };
extern char g_5739bc[], g_57399c[];
struct B47fed0 { void f47fed0(int a, int b, int c, int d); };
extern char g_55b498[], g_55b488[];


#pragma once
#pragma once
extern char g_5adc50[];
struct B42e5a0 { void f42e5a0(GameScript *vm, int a); };
struct B42f120 { void f42f120(GameScript *vm, lom_iptr a, lom_iptr b); };
struct B4245a0 { void f4245a0(); };
extern char g_572a24[];
extern char g_5ae958[];
extern int g_5577c8;
struct B406c00 { void f406c00(int pl, unsigned tag, lom_svpay p, GameScript *vm); };
struct B406d30 { int f406d30(int pl); };
struct B406e10 { int f406e10(int pl); };
struct B406ee0 { int f406ee0(int pl); };
struct B406fc0 { int f406fc0(int pl); };
struct B407160 { int f407160(int pl, int a); };
struct B4066e0 { int f4066e0(int pl); };
struct B406a80 { int f406a80(int pl, int a); };
struct B406050 { int f406050(int a); };
struct B409550 { int f409550(int a); };
extern int g_5aa7d4;
extern int g_5aadb0;
extern char g_555710[];
struct B406810 { int f406810(int pl, int opp, int a, int mode); };
struct B406510 { void f406510(int a, int b, int c, unsigned tag, lom_svpay p, GameScript *vm); };
struct B4052d0 { void f4052d0(int e, int b, int d, int c, int a); };
struct B40a0e0 { int f40a0e0(void * unit); };
extern char g_5aeed0[];
struct B40f220 { void f40f220(GameScript *vm, unsigned t1, lom_svpay p1, unsigned t2, int p2); };
struct B4235e0 { int f4235e0(int idx); };
struct B4237d0 { void f4237d0(int a); };
extern char g_5cd340[];
struct B427c20 { int f427c20(int a); };
extern char g_555dcc[];
struct B435890 { void f435890(GameScript *vm, int a, unsigned tag, lom_svpay p); };
struct B435b70 { void f435b70(GameScript *vm, int a, unsigned tag, lom_svpay p); };
struct B436bd0 { int f436bd0(int idx); };
struct B435e80 { int f435e80(int b, int a); };
struct B433690 { int f433690(int b, int a); };
struct B435010 { int f435010(int b, int a); };
struct B435670 { int f435670(int b, int a); };
struct B435770 { int f435770(int b, int a); };

struct B44c510 { int f44c510(lom_iptr s); };
struct B44c630 { int f44c630(lom_iptr s); };
struct B44c7d0 { int f44c7d0(int s); };
struct B448f50 { void f448f50(int a); };
struct B455f70 { void f455f70(int a, int b, int c); };
extern double g_54d4b8;
static inline int w3a1_dec_fixed_v(ScriptValue p, int *o)
{
    switch (p.tag & 0xff) {
    case 1: *o = p.i << 8; return 1;
    case 2: *o = p.i; return 1;
    case 4: *o = (int)(p.f * g_54d4b8); return 1;
    }
    return 0;
}

#pragma once
struct B4c9930 { void f4c9930(); };
struct B453ac0 { void f453ac0(); };
struct B487220 { void f487220(); };
struct B47af50 { void f47af50(); };
struct B483d30 { void f483d30(int a, int b); };
extern int g_5863b4;
struct B478c00 { void f478c00(int a); };
extern int g_5867a4;
extern int g_5867a8;
extern int g_5867b4;
extern int g_586774;
extern int g_586778;
#include "../../include/lom/types/w3a2sndvt.h"
struct B478c00r { int f478c00(int a); };
struct B481820 { void f481820(int a); };
struct B482230 { int f482230(); };
struct B482af0 { int f482af0(lom_iptr s); };
struct B483120 { int f483120(lom_iptr s); };
struct B485670 { void f485670(void * a, int b); };
struct B486c50 { void f486c50(int a); };
struct B4794b0 { void f4794b0(int a); };
struct B478a70 { void f478a70(int a); };
struct B47a8b0 { void f47a8b0(int a, int b); };
struct B47b7b0 { int f47b7b0(int a); };
extern char g_5aa08c[];
struct B4727b0 { void f4727b0(unsigned char * s); };
extern char g_5a9e04[];
extern int g_5878ac;
extern int g_5878b0;
extern int g_5878bc;
extern int g_5878c0;
extern char g_573ba0[];
struct B4750b0 { void f4750b0(int a, int b, int c, int d); };
struct B473790 { void f473790(int a, int b, lom_iptr c, int d, int e); };
struct B4806b0 { void f4806b0(int a, int b, int c, int d, int e); };
extern char g_5729d0[];
struct B468410 { void f468410(int a, int b); };
struct B468320 { void f468320(int a, int b, int c, int d, int e, int f, int g); };
struct B457b60 { void f457b60(int a, int b, int c, int d, int e, int f, int g, int h, int i); };
extern char g_579458[];
struct B45a410 { void f45a410(int *a, int *b); };
struct B45a830 { void f45a830(int *a, int *b); };
struct B45a620 { void f45a620(int c, int *b, int *a); };
struct B45aa30 { void f45aa30(int c, int *b, int *a); };
extern char g_55b4a8[];
struct B480130 { void f480130(int a, int b, int c, int d, int e, int f, int g, int *h, int *i, int j, int k); };

#pragma once
struct B487ed0 { void f487ed0(int a, int b); };
struct B48a1b0 { void f48a1b0(); };
struct B4b40b0 { void f4b40b0(int a); };
struct B4b6200 { int f4b6200(int a); };
struct B4c4060 { void f4c4060(unsigned tag, lom_svpay p, GameScript *vm); };
struct B4c0780 { void f4c0780(GameScript *vm, unsigned tag, lom_svpay p); };
struct B4a2c40 { void f4a2c40(int a); };
struct B4b30e0 { void f4b30e0(char *s); };
struct B4b28b0 { void f4b28b0(int a); };
extern int g_5aa710;
struct B4a4100 { int f4a4100(char *s); };
struct B4c9990 { int f4c9990(char *s); };
struct B4a0ca0 { void f4a0ca0(int a, int b); };
struct B491cd0 { int f491cd0(int a, int b, int c); };
struct B4aba70 { int f4aba70(int a, int b, int c, int d); };
struct B4abec0 { int f4abec0(int a, int b, int c); };
struct B4bb7b0 { void f4bb7b0(unsigned tag, lom_iptr p, int b, int a); };
extern char g_55d75c[];
struct B4bbb70 { void f4bbb70(int *a, int *b); };
struct B4c5f90 { void f4c5f90(int a, int b, int c, int d); };
struct B498900 { void f498900(int a, int b, int c, int d, int e); };
#include "../../include/lom/types/w3a3pad15e0.h"
struct W3a3PlayerRec : W3a3Pad15e0, B498900 {};
#include "../../include/lom/types/w3a3memstat.h"
extern W3a3MemStat g_55e7f0[39];
extern W3a3MemStat g_55e928[39];
extern char g_5725ec[], g_55e144[], g_55e14c[], g_55e154[], g_5725dc[], g_5725d0[], g_5725c8[], g_55e0fc[], g_55de90[], g_5725b8[];
extern int g_58787c;
struct B491ef0 { int f491ef0(int a, int b, int c, int d, int e); };
extern char g_5727b4[], g_572798[];
struct B492940 { int f492940(int a, int b, int c, int d, int e, int f); };
struct B492b30 { int f492b30(int a, int b, int c, int d, int e, int f, int g, int h); };
struct B493420 { int f493420(int a, int b, lom_iptr c, int d, int e, int f, int g); };

#pragma once
struct B5000f0 { void f5000f0(int a); };
struct B504ce0 { void f504ce0(int a, int b); };
struct B519a10 { void f519a10(); };
struct B519b30 { void f519b30(int a); };
extern char g_5867c0[];
struct B531030 { void f531030(); };
struct B505110 { char *f505110(int a, int b) __asm__("__ZN4E4Fn15savename_505110Eii"); };
struct B506010 { int f506010(int a); };
struct B5116b0 { void f5116b0(GameScript *vm, ScriptValue v); };
extern char g_573bc4[];
struct B51b5d0 { void f51b5d0(GameScript *vm, ScriptValue v); };
struct B4e3a70 { void f4e3a70(int a); };
struct B530250 { int f530250(); };
struct B4e7300 { int f4e7300(); };
#include "../../include/lom/types/b4d09a0.h"
struct B4e7170 { int f4e7170(); };
#include "../../include/lom/types/w3a4vm.h"
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
extern char g_572acc[];
struct B4e74d0 { void f4e74d0(int a, int b); };
struct B4ecdf0 { void f4ecdf0(int a, int b, int c, int d, int *out); };
struct B4ee150 { void f4ee150(int a, int b, int c, int d, int e, int f, int g); };
extern char g_5731a8[];
int __stdcall f5221f0(int id, int idx);
struct B5003d0 { int f5003d0(int a); };
struct B524100 { int f524100(int a); };
extern char g_55c358[];
extern char g_574134[];
extern char g_578a80[];
struct B52cef0 { void f52cef0(int a, int b); };
struct B527330 { int f527330(EngUnit *u, int idx, int a); };
struct B5228b0 { int f5228b0(int id, int idx); };
extern char g_572ac0[];
extern char g_572aa4[];
extern char g_572864[];
struct B4fbc50 { void f4fbc50(lom_iptr a); };
struct B527e90 { void f527e90(lom_iptr a, int *out); };
struct B502eb0 { void f502eb0(int a, int b, int c, int d); };
extern char g_55d658[];
extern char g_5ae974[];
struct B5305b0 { void f5305b0(int a); };
struct B5280f0 { void f5280f0(GameScript *vm, int tag, lom_svpay val); };
struct B529a90 { void f529a90(int a, int b, int *o1, int *o2); };
struct B530ae0 { void f530ae0(char *a, char *b, int c, lom_svpay d, GameScript *vm); };
struct B531120 { int f531120(char *s, int a); };
extern int g_5869e0;
extern int g_5869dc;
extern int g_5869e4;
extern int g_5869f0;
extern char g_5743ec[];
extern char g_5d3820[];
#include "../../include/lom/types/w3a4surf.h"
extern W3a4Surf *g_585174;
extern void *g_58516c;


struct W4b1_407d90 { int f407d90(int *out) __asm__("__ZN4G1BT25army_collect_group_407d90EPi"); };
struct W4b1_4efe80 { void * f4efe80(int idx) __asm__("__ZN1T12cls4_get_recEi"); };
struct W4b1_409840 { int f409840(int a, int b) __asm__("__lom_abi_1f22043e35"); };
extern char g_5aee6c[];
struct W4b1_47c9e0 { int f47c9e0(int a) __asm__("__ZN1S1fEi$75dd1d66"); };
struct W4b1_409c50 { void f409c50(char *a, char *b) __asm__("__lom_abi_3b6cc89ddb"); };
static inline void w4b1_raise(GameScript *g, int c)
{
    g->error_code = c;
    g->report();
    g->error_code = 0;
    g->error_aux = 0;
}
static inline ScriptValue w4b1_pop(GameScript *g)
{
    ScriptValue v;
    if (g->sp < g->stack_limit) {
        ScriptValue *s = g->stack;
        int n = g->sp + 1;
        g->sp = n;
        v = s[n - 1];
        return v;
    }
    w4b1_raise(g, 6);
    v.tag = 0;
    return v;
}
#define W4B1_POP(g, a) \
    do { \
        if ((g)->sp < (g)->stack_limit) { \
            ScriptValue *_s = (g)->stack; \
            int _n = (g)->sp + 1; \
            (g)->sp = _n; \
            (a) = _s[_n - 1]; \
        } else { \
            w4b1_raise((g), 6); \
            (a).tag = 0; \
        } \
    } while (0)
#define W4B1_POPM(g, a) \
    do { \
        if ((g)->sp < (g)->stack_limit) { \
            ScriptValue *_s = (g)->stack; \
            int _n = (g)->sp + 1; \
            (g)->sp = _n; \
            (a) = _s[_n - 1]; \
        } else { \
            w4b1_raise((g), 6); \
            ScriptValue _t; \
            _t.tag = 0; \
            _t.i = (a).i; \
            (a) = _t; \
        } \
    } while (0)
#define W4B1_POPR(g, a) \
    do { \
        if ((g)->sp < (g)->stack_limit) { \
            ScriptValue *_s = (g)->stack; \
            int _n = (g)->sp + 1; \
            (g)->sp = _n; \
            (a) = _s[_n - 1]; \
        } else { \
            (g)->raise_error(6); \
            ScriptValue _t; \
            _t.tag = 0; \
            _t.i = (a).i; \
            (a) = _t; \
        } \
    } while (0)
#define W4B1_PUSH(g, T, P) \
    do { \
        ScriptValue _v; \
        _v.tag = (T); \
        _v.i = (P); \
        int _n = (g)->sp; \
        if (_n != 0) { \
            _n--; \
            (g)->sp = _n; \
            (g)->stack[_n] = _v; \
        } else { \
            w4b1_raise((g), 3); \
        } \
    } while (0)
struct W4b1_409f70 { int f409f70(int a, int b, int c, int *o1, int *o2) __asm__("__ZN4G1BT28combat_neighbour_cell_409f70EiiiPiS0_"); };
struct __attribute__((aligned(8))) W4b1_Notice {
    W4b1_Notice() __asm__("__ZN8G1CNodeCC1Ev");
    ~W4b1_Notice() __asm__("__lom_thisret___Z9tu_40eb60v");
    int kind;
    int id;
    int x8;
    int xc;
    int type;
    char lom_gap_0[4]; char rest[0x3c];
char lom_gap_1[12]; };
struct W4b1_40f070 { void f40f070(W4b1_Notice *n) __asm__("__lom_abi_57b0ed6373"); };
struct W4b1_40eec0 { void f40eec0(int *a, int *b); };
struct W4b1_40eb70 { void f40eb70(GameScript *g, lom_iptr a, int b); };
extern ScriptValue g_5a7be4;
struct W4b1_426590 { void f426590(int a, int b) __asm__("__ZN8G1CArmyC7f426590Eij"); };
struct W4b1_420560 { int f420560() __asm__("__ZN4Self14army_tu_420560Ev"); };
int __cdecl w4b1_f428fc0(GameScript *vm, char **out) __asm__("__Z19art_pop_type_428fc0P10GameScriptPl");
struct W4b1_428f00 { int f428f00(GameScript *vm, int id) __asm__("__ZN6G1DS1522art_call_6220_a_428f00EPvi"); };
#define W4B1_PUSHV(g, V) \
    do { \
        if ((g)->sp != 0) { \
            ScriptValue *s_ = (g)->stack; \
            int n_ = (g)->sp - 1; \
            (g)->sp = n_; \
            s_[n_] = (V); \
        } else { \
            w4b1_raise((g), 3); \
        } \
    } while (0)
extern char g_555df8[];
struct W4b1_428a30 { void f428a30(GameScript *vm, unsigned tag, lom_iptr p) __asm__("__ZN5G1DS727art_run_script_plain_428a30EP5G1DVmjPi"); };
struct W4b1_428ba0 { void f428ba0(GameScript *vm, unsigned tag, lom_iptr p) __asm__("__ZN6G1DS1026art_run_script_each_428ba0EP5G1DVmjPi"); };
struct W4b1_428b40 { void f428b40(GameScript *vm, unsigned tag, lom_iptr p) __asm__("__ZN5G1DS928art_run_script_flag10_428b40EP5G1DVmjPi"); };
extern char g_555da0[];
struct W4b1_428840 {
    char *f428840(int id) __asm__("__ZN7G1DSelf7f428840Ei");
    int f428210(char *a) __asm__("__ZN7G1DSelf7f428210EPi");
    void f4282a0(int owner, int idx, int kind, int z) __asm__("__ZN7G1DSelf7f4282a0Eiiii");
};
struct W4b1_4297b0 { void f4297b0(char *u, int idx, int a, int z) __asm__("__lom_abi_7946f564cc"); };
struct W4b1_428ad0 { void f428ad0(GameScript *vm, unsigned tag, lom_iptr p) __asm__("__ZN5G1DS828art_run_script_active_428ad0EP5G1DVmjPi"); };
struct W4b1_42c500 { int f42c500(int owner, int idx, int z) __asm__("__ZN7G1DItem7f42c500Eiii"); };
#define W4B1_PUSH_RET(g, val, full) \
    do { \
        ScriptValue v_; \
        v_.tag = 1; \
        v_.i = (val); \
        int n_ = (g)->sp; \
        if (n_ != 0) { \
            n_--; \
            (g)->sp = n_; \
            (g)->stack[n_] = v_; \
            return; \
        } \
        goto full; \
    } while (0)
struct W4b1_429560 { char *f429560(int id, int *o) __asm__("__ZN5G1DFA7f429560EiPi"); };
struct W4b1_42c460 { int f42c460(int owner, int idx) __asm__("__ZN7G1DItem7f42c460Eii"); };
struct W4b1_430a40 { void f430a40(int x, int a) __asm__("__ZN12G2aRec430a4023ui_rec_set_field_430a40Eii"); };
static inline int w4b1_conv(ScriptValue v, int *o)
{
    switch (v.tag & 0xff) {
    case 1: *o = v.i; return 1;
    case 2: *o = v.i >> 8; return 1;
    case 4: *o = (int)v.f; return 1;
    }
    return 0;
}
struct W4b1_432c70 { void f432c70(int *a, int *b, int *c, int *d) __asm__("__ZN8G2aBItem7f432c70EPiS0_S0_S0_"); };
extern char g_556668[];
struct W4b1_52bb10 { void f52bb10(int id, int z) __asm__("__ZN4D2Bw7bt_swapEii"); };
struct W4b1_4225a0 { void f4225a0(char *e, int a) __asm__("__ZN2Ar22army_enter_site_4225a0EPS_i"); };
struct W4b1_4beef0 { int f4beef0(int i) __asm__("__ZN4G8Bs7f4beef0Ei"); };
struct W4b1_44c120 { int f44c120(char *name, char **u, int *idx) __asm__("__lom_abi_687112a05a"); };
extern char g_556168[];
extern char g_5572ec[];
extern int g_55b1b0;
void *__cdecl w4b1_fopen(const char *name, const char *mode) __asm__("_lom_crt_fopen");
int __cdecl w4b1_fclose(void *f) __asm__("_fclose");
struct W4b1_Saver {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void save(void *f);
    virtual void load(void *f);
};
struct W4b1_Army : W4b1_Saver {
    W4b1_Army() __asm__("__ZN5ArmyCC1Ev");
    static void *operator new(__SIZE_TYPE__ n) { return script_dbg_alloc(lom_sz32_fn(n), script_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) __asm__("__Z20game_free_obj_401000Pv");
    char pad[0x5d8];
char lom_gap_0[912]; };
struct __attribute__((aligned(8))) W4b1_Slot {
    W4b1_Slot() __asm__("__lom_thisret___ZN5G12St7f526e40Ev");
    ~W4b1_Slot() __asm__("__lom_thisret___ZN5G12St7f526e90Ev");
    void f529200(int a, int b) __asm__("__ZN5G12Sl7f529200Eij");
    int x00[5];
    char lom_gap_0[12]; int x14;
    char lom_gap_1[4]; int x18;
    char lom_gap_2[4]; int x1c;
    char lom_gap_3[4]; int rest[11];
char lom_gap_4[20]; };
struct W4b1_416 { int f416450(W4b1_Slot *s, int n) __asm__("__ZN5ArmyH14army_tu_416450EP6Slot4ci"); int f4163a0(W4b1_Slot *s) __asm__("__ZN5ArmyH14army_tu_4163a0EP6Slot4c"); };
extern int g_5869f8[];
struct W4b1_4a5170 { int f4a5170(int x, int y) __asm__("__ZN3Map10cell_indexEii"); };
struct W4b1_4564b0 { void f4564b0(int a, int b, int c) __asm__("__ZN7G3PGrid17spawn_unit_4564b0Eiii"); };
extern int g_5ae98c;
extern int g_5ae998;
struct W4b1_4f6000 { char *f4f6000(int id) __asm__("__ZN11EntityTable3getEi"); };
struct W4b1_4a9a60 { int f4a9a60(unsigned *out, int loc) __asm__("__ZN3Map12get_flagwordEPji"); };
