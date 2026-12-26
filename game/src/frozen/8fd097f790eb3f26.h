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
void __stdcall eng_dbg_free(void *p, const char *file, int line, int z) __asm__("_lom_storm_SMemFree");     
void *__stdcall eng_dbg_alloc(int, const char *, int, int) __asm__("_lom_storm_SMemAlloc");
int __cdecl eng_fwrite(const void *p, int size, int n, void *fp) __asm__("_lom_crt_fwrite");    
int __cdecl eng_fread(void *p, int size, int n, void *fp) __asm__("_lom_crt_fread");           
void __cdecl eng_free(void *p) __asm__("_fclose");                  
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
#define LOM_GS_PUSH_VALUE_SYM __asm__("__ZN10GameScript4pushEj9lom_svpay")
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
        *oi =  LOM_VIEW_8fd097f790eb3f26_778 ;
        *of = *oi << 8;
        *ff = (float)*oi;
        return 1;
    case 2:
        *of =  LOM_VIEW_8fd097f790eb3f26_783 ;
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
        *oi =  LOM_VIEW_8fd097f790eb3f26_820 ;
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
    case 1: *o =  LOM_VIEW_8fd097f790eb3f26_870 ; return 1;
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
        LOM_VIEW_8fd097f790eb3f26_905 ;
        LOM_VIEW_8fd097f790eb3f26_906 ;
        return;
    }
    vm->throw_error(3);
}
#include "../../include/lom/types/vm_file_slot.h"
#define VM_FILES(vm) ((VmFileSlot *)(vm))
extern char g_print_buf[];    

 
extern char script_dbg_file[];                                                  
void *__stdcall script_dbg_alloc(int size, const char *file, int line, int z);   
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
    case 1: *oi =  LOM_VIEW_8fd097f790eb3f26_941 ; return 1;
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
extern "C" int strncmp(const char *, const char *, unsigned) __asm__("_lom_crt_strncmp");
extern "C" char *strncpy(char *, const char *, unsigned) __asm__("_lom_crt_strncpy");
extern "C" char *strchr(const char *, int);
extern "C" char *strcat(char *, const char *);
extern "C" int __cdecl strlen(const char *);
extern GameScript *g_sort_vm;       
extern unsigned g_sort_tag;         
extern int g_sort_payload;          
extern "C" void qsort(void *, __SIZE_TYPE__, __SIZE_TYPE__, int (__cdecl *)(const void *, const void *));
extern int __fastcall vmc_41da00(GameScript *vm);

 
 
 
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

extern "C" void *memset(void *, int, unsigned) __asm__("_lom_crt_memset");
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
    void f474e70(int *r, int *g, int *b, unsigned short v) __asm__("__ZN6G4CPix7f474e70EPjS0_S0_j");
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
    void f487730(void *fp) __asm__("__ZN6G5GsAG16prog_tick_487730EPi");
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

#pragma once
 

#pragma pack(push, 1)
#include "../../include/lom/types/g5pkt.h"
#pragma pack(pop)
struct G5PktInit {
    void f48cc40() __asm__("__ZN6G5PktC15pkt_init_48cc40Ev");
    void f48cc70(int kind) __asm__("__ZN6G5PktD20pkt_init_kind_48cc70Ec");
};
struct G5PktSink {
    int f489b70(void *pkt) __asm__("__ZN10D3Ph489b7019net_dispatch_489b70EP10D3Pk489b70");
};
extern int g_5cd2f0;
extern char *g_5cd2f4;
struct __attribute__((aligned(8))) G5Net {
    char p00[0x390];
    char lom_gap_0[16]; int f390;
    int f4b7dd0() __asm__("__ZN3G8N7f4b7dd0Ev");
    void f5047d0(const char *msg);
};
extern G5Net *g_5d1e84;
struct G5Gs : GameState {
    void f4805b0(int *p);
    int f4806b0(int id, int p2, int x, int y, int fl);
    int f480850(void *pkt);
    int f480620(int *p);
    int f480650(int *p);
    int f480680(int *p);
    int f480f10(int *p);
    int f480f50(int *p);
    int f480f70(int pl);
    int f481290();
    int f481510();
};
struct G5Res585408 { void f478a20(); };
extern G5Res585408 g_585408;
struct G5Pl { int f508090(); };
struct G5Army2 : ArmyA { int f4176d0(int); };
struct G5ArmyM : ArmyA {
    int f422e90(int a, int b);
    int f422fa0(int a, int b);
    int f423320(int a, int b);
};
#include "../../include/lom/types/g5_records_2.h"
struct G5EntQ : Entity {
    int f420580();
};
struct G5MapMv : Map {
    int f4b1260(void *buf, int x, int y);
};
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" __declspec(dllimport) int __stdcall MessageBeep(unsigned);
extern unsigned g_5834d4;
extern int g_5834d8;
struct G5Q {
    int f5262b0();
    void f4c4d30(int h);
    int f4c4c60(void *p);
    lom_iptr f4c4cf0();
    int f4c4d00();
    void f4c4c10(void *p);
};
struct G5PkH { lom_iptr f48c2b0(); };
struct __attribute__((aligned(8))) G5NetW {
    char p00[0x100];
    char lom_gap_0[16]; int f100;
    int f4b7dd0();
    int *f4b7890(int i);
};
struct __attribute__((aligned(8))) G5UiMem {
    char c[0x20];
    void f494610();
    ~G5UiMem();
char lom_gap_0[32]; };
struct G5Ui {
    lom_win lw;
    G5UiMem m;                 
    lom_iptr x0; int x1;
    G5Ui();
    ~G5Ui();
    int f48d5b0(int n);
    void f48d620();
    void f48d6d0();
    int f48d730();
    void f48d740();
    lom_iptr f48d810(int i);
    int f48d840();
    int f48d8b0(int i, unsigned a, int b, int c, int d, lom_iptr e, int f, lom_iptr g, int h, lom_iptr j);
    int f48d970(unsigned a, int b, int c, int d, lom_iptr e, int f, lom_iptr g, int h, lom_iptr i);
    void *f48dab0(int x, int y, int *out, lom_iptr z);
    int *f48ee40();
    int f48d760(int a, int px, int py, int p4, lom_iptr p5, int p6, lom_iptr p7, int p8, lom_iptr p9, int p10, lom_iptr p11);
};
extern int g_583648;
struct G5ResY { int *f5005f0(unsigned id); int f505750(unsigned id); };

struct G5Reg { int *f4754c0(); void f4755a0(int *p); void f500650(G5Rect r); void f476c20(); };
extern int g5_reg[4];
extern char g5_s55c340[];
struct __attribute__((aligned(8))) G5ImpP { int g0[4]; char lom_gap_0[4]; int g10; int f497b00(int a, int b); void f497ac0(int a); };
struct G5ImpQ { int f491910(G5Rect *r, int x, int y); void f4935a0(int a); unsigned f493520(); };
struct G5ImpO { lom_iptr g0[3]; unsigned fl;                  void f495900(int a); };
struct G5ImpY { void *f4927f0(int id); char *f492790(int id); char *f492820(int id); G5ImpP *f493360(int id); G5ImpQ *f491c20(int id); int *f492760(int id); G5ImpO *f493330(int id); };
struct G5Surf;
struct G5Win {
    void f48dbf0(int a, unsigned b, int c);
    void f48dc80(int a, unsigned b, int c);
    unsigned f48e300(unsigned a, int b, int c, int d);
    void f48e470(int a, unsigned b, int c);
    void f48ee50(int *p, int a);
    G5Rect *f48eb70(G5Rect *r);
    void f48dfc0(int a);
    G5Rect *f48ec90(G5Rect *r);
    int f48e8a0();
    void f48f020(G5Surf *s);
    void f48f230(int a, int b);
    void f490290(int x, int y);
    void f48f370(int a, int b);
    int f48ed70(int a);
    int f48ec30(G5Rect *r, int a, int b);
    void f48e9a0(lom_iptr a);
    void f48ea90(int a);
    void f48eb00(int a);
    int f48e260(int a, int b, int c, int d);
};
extern "C" __declspec(dllimport) int __stdcall PtInRect(const G5Rect *r, long x, long y);
extern G5Win *g_583614;
extern "C" __declspec(dllimport) int __stdcall ReleaseCapture(void);
struct G5Spr { int f46cab0(lom_iptr a, int b, int c); };

extern lom_iptr g_583610w;
extern int g_5aa128;
struct G5Surf { void f495db0(int *p, int x, int y); void f496880(int *p, int x, int y, int z, int k); void f496340(int *p, int x, int y, int z); };
extern int g_5a7ac8, g_5a7acc;
struct G5ObjU { void f4983c0(lom_iptr a, int b); };
extern G5ObjU g_5d20a0;
extern int g_55c338, g_583618, g_58360c, g_55c334;
extern int g_5a7a38, g_5a7a40, g_5a7a44;
struct G5Rg2 { void f476010(G5Rect r); };
struct G5UnitU { void f4d09a0(unsigned a, int *b, int c); };
extern G5UnitU *g5_unit;
struct G5Win2 {
    int f48e170_(int a, int b);
    int f48e0a0(int a, int b);
    int f48e170(int a, int b);
    int f48e260(int a, int b, int c, int d);
};

struct __attribute__((aligned(8))) G5E12 {
    int a; char lom_gap_0[4]; int  b; char lom_gap_1[4]; int  c;
    G5E12();
    ~G5E12();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3fa, 0); }
};
struct G5Arr {
    int cap;
    int cnt;
    G5E12 *p;
    void f49a220();
    int f486b80(int n);
    int f486c50(int v);
};

struct G7Rect { int a, b, c, d; };
struct G7Pipe;
struct G7Blit { int f476fb0(G7Rect r) __asm__("__ZN7G4CClip7f476fb0E5G4CRc"); };
struct G7Cam { void f49cc10(G7Rect *out, int a, int b) __asm__("__ZN4I5Sw7sw_rectEPiii"); };
extern G7Blit *g_583730;
#include "../../include/lom/types/g7_records.h"
struct G7Imp {
    char p00[0x3c];
    char lom_gap_0[60]; G7Imp *next;
    G7Imp() __asm__("__ZN4G6SwC1Ev");
    void f49c830() __asm__("__ZN4G6Sw7f49c830Ev");
    void f49c900() __asm__("__ZN4G6SwD1Ev");
    G7Imp *f49f150(unsigned char fl);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
};
struct G7ImpPool {
    G7Imp *head;
    G7Imp *f49f170();
};
extern G7ImpPool g_5836f4;
void __cdecl g7_49f130(G7Imp *p);
struct GameScript;
struct G7Gs : GameState {
    void f49fb50(GameScript *vm, unsigned tag, lom_svpay payload);
    int f4a1a30();
    int f4a1ad0(char *pkt);
};
struct G7Bits {
    int f4beef0(int k) __asm__("__ZN4G8Bs7f4beef0Ei");
    void f4bef40(int k) __asm__("__ZN4G8Bs7f4bef40Ei");
};
struct G7Tab {
    int v[100];
    void f4a1930();
    void f4a1950(int row, int val);
    int f4a19a0(int row, int col);
};
struct G7Rec {
    char b0;
    int w4, w8, wc, w10, w14, w18;
    G7Rec();
    void f4a1e00(char c);
    void f4a1e10();
};
void __stdcall g7_4a1c10(lom_iptr a, lom_iptr b, int bit);
struct G7Rd {
    lom_iptr h;
    char p04[4];
    unsigned char *buf;
    char p0c[8];
    G7Rd(const char *name, int a, int b, int c, int d) __asm__("__lom_thisret___ZN4E3Rd16file_read_4fe720EPKcjPcii");
    ~G7Rd() __asm__("__lom_thisret___ZN5G10Fi14free_if_4fe9c0Ev");
};
int __cdecl g7_4a2ae0(int h, unsigned char *buf, int arg);
struct G7Arm {
    void f500650(G7Rect r) __asm__("__lom_abi_9092bb7100");
};
extern unsigned g_583740, g_583744, g_5837b0;
unsigned __cdecl f53a110(void);
struct __attribute__((aligned(8))) G7El {
    int w0;
    int w4;
    char p08[4];
    int wc;
    char p10[4];
    int w14;
    int w18; int  w1c;
    int w20; int  w24; int  w28;
    char b2c;
    int w30; int  w34;
    int n38;
    signed char b3c[4];
    signed char b40[4];
    char p44[4];
    int w48; char lom_gap_0[4]; int  w4c;
    char lom_gap_1[4]; int w50;
    int w54;
    void f4a35c0();
    void f4a3360(int a, int b, int c, int d);
    void f4a30b0(int a, int b, int c, int d);
    G7El();
    ~G7El();
    G7El *f4a3080();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3f6, 0); }
    void f51bc30() __asm__("__Z7op_noopP10GameScript");
    void f4a2d80(int on);
};
struct G7Cq {
    int f49cb20(int *x, int *y, int idx, int d) __asm__("__ZN4G6Sw7f49cb20EPiS0_ii");
};
struct __attribute__((aligned(8))) G7N920 {
    char p[0x136c];
    char lom_gap_0[448]; int f136c;
    char q[0x28];
    char lom_gap_1[8]; int f1398; char lom_gap_2[4]; int  f139c; int  f13a0;
    char r[4];
    int f13a8; int  f13ac;
    void f478c00(int a) __asm__("__ZN5E1Snd15snd_play_478c00Ei");
};
struct G7Ey {
    char p0[0xc];
    char lom_gap_0[12]; int x; char lom_gap_1[4]; int  y;
    char lom_gap_2[4]; char p14[8];
    char lom_gap_3[8]; int loc;
    char lom_gap_4[4]; char p20[0xc];
    char lom_gap_5[12]; G7Cq *q2c;
    unsigned f30;
    char lom_gap_6[4]; char p34[0x10];
    char lom_gap_7[16]; int f44;
    char lom_gap_8[4]; char p48[0x544 - 0x48];
    char lom_gap_9[780]; int f544;
    void f41dc10(int a) __asm__("__ZN4Self14army_tu_41dc10Ei");
    void f41dbd0(int a, int b, int c) __asm__("__ZN4Self14army_tu_41dbd0Eiii");
    void f41efa0(unsigned a) __asm__("__ZN5Ent4121army_set_state_41efa0Ei");
    void f4193e0(int a) __asm__("__ZN5ArmyH14army_tu_4193e0Ei");
    void f424080() __asm__("__ZN1S1fEv$f068ad9f");
};
extern lom_iptr g_583898;
struct G7Sl {
    int n0, n4, n8, nc, n10;
    int *p14;
    lom_iptr p18;
    G7Sl();
    void f4a2ba0();
    void f4a2bc0();
    void f4a2c10();
    int f4a2d20(int n);
    int f4a2c40(int n);
    int f4a2da0(G7El *src);
    void f4a2e30();
    void f4a2e60();
};
struct __attribute__((aligned(8))) G7Cr {
    int a; char lom_gap_0[4]; int  b;
    void f4d61b0(void *p);
    int f4d6220(void *p, int i, void *v) __asm__("__ZN10FieldTable7pop_idxEP10GameScriptiPv");
    int f4d61e0(void *p, int i, void *v) __asm__("__ZN10FieldTable8push_idxEP10GameScriptiPv");
};
extern G7Cr g_583750;
extern G7El g_583758;
void __cdecl g7_4a42d0();
void __cdecl g7_4a4330();
extern int g_5837b8;
extern unsigned char g_5853f0, g_5853f8, g_585400;
extern int g_5853ec, g_5853f4, g_5853fc;
struct G7Pb {
    char p00[0xc];
    int cap;
    int cur;
    short *buf;
    int f4a4100(const char *name);
};
int __cdecl g7_4a2380(const char *name, int arg);
int __cdecl g7_548ed0(unsigned char *a, const void *b, int n);
extern char g_55c980[];
struct G7Cmd {
    char * f505110(int a, int b) __asm__("__ZN4E4Fn15savename_505110Eii");
};

extern float g_54da78;
int __stdcall g7_4a5390(void *fp);
int __cdecl g7_53a140(void *fp, int off, int whence);
struct G7En;
struct G7Pf { int f533370(G7En *a, int b, int c, lom_iptr d, char *e, int *f, int g, int h) __asm__("__ZN5D2Z9c7z9_pathEPciiPiPhS1_ii"); };
struct G7Map : Map {
    int f4b17d0(G7En *e, int a2, int a3, int a4);
    int f4a4f20(int w, int h, int clr) __asm__("__ZN8Mp4a4f209fn_4a4f20Eiii");
    int f4a52e0(int *fp, int clr);
    int f4a5440(int *fp);
    int f4a54e0(int *fp);
    int f4a5550(int *fp);
    int f4a8540();
    int f4a8580(int clr);
    int f4a85f0();
    int f4a8640(int x);
    int f4a8ac0(int a, int b, int *px, int *py);
    int f4b0230(int i);
    int f4abe50(int i, int b);
    void f4aba20(int a, int b);
    void f4ab950(int a, int b, int c, int d, int *e, int *f);
    void f4abe80(int i, int b, int on);
    void f4a9e60(unsigned a, unsigned b);
    void f4a93f0(int x0, int y0, int x1, int y1);
    void f4a9ad0();
    void f4a3800(int a, int b, int c, int d);
    void f4a3360(int a, int b, int c, int d) __asm__("__ZN4G7El7f4a3360Eiiii");
    int f4abdc0(int a, int b);
    int f4abec0(int pl, int tgt, unsigned fl);
    int f4a8b50(int a, int b) __asm__("__ZN3Map9directionEii");
    void f4aaf50(int a, int b, int c);
    int f4a83b0(int i) __asm__("__ZN7M4a83b015map_loc_blockedEi");
    void f4b1730(char *buf, G7En *e);
    void f4b15e0(char *buf, G7En *e) __asm__("__ZN4G7Hm7f4b15e0EPhP4G7AC");
    int f4b18c0(void * u, int a, int b, char *buf, int *out);
};
unsigned __cdecl f53a110(void);

struct G7Tb4 {
    G7Ob3 *f4fbf80(int a, G7Ob3 *b) __asm__("__ZN5G10Fk11find_4fbf80EiP5G10Fv");
};
extern double g_54dae8;
extern int g_5af144;
extern int g_5ae9c4;

extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);

struct G7Sub {
    void f4f6c60(void *fp) __asm__("__ZN4Self21sprites_save_map_partEPv");
    void f4f73e0(void *fp, int clr) __asm__("__ZN7TableB96load_cEPvi");
    void f4f7c50(void *fp);
    void f4f9c00(void *fp);
};
struct G7Net {
    char *f4b9570(int a, int b) __asm__("__lom_abi_18f62d0dd8");
    char *f4b9570(int a, short b) __asm__("__lom_abi_18f62d0dd8");
    void f4b7410(int a, int b, int c) __asm__("__ZN6J2Xfer7f4b7410Eiii");
};
extern G7Net g_5cd358;

extern "C" __declspec(dllimport) unsigned long __stdcall GetTempPathA(unsigned long, char *);
int __cdecl f53af20(char *pat, G7Ff *d);
int __cdecl f53b050(int h, G7Ff *d);
void __cdecl f53a790(const char *s);
extern short g_5cd1c0;
void __stdcall g7_4a8700(short id);
struct G7Fs {
    int f519da0(int a, int b, int *c) __asm__("__ZN4N5Vw7f519da0EiiPi");
};
extern G7Fs g_5876d0;
extern char g_556168[];
extern char g_5572ec[];
extern int g_55b1b0;
void *__cdecl f539610(char *name, char *mode);
char *__cdecl g7_4a4810();
int __stdcall g7_4a61e0(int a, int b);
void __stdcall g7_4b69a0(int a, int b, int c);
void __cdecl f4afdd0() __asm__("__Z17cls9_clear_5839f0v");
void __cdecl g7_4afdc0();
void __cdecl f4afe30() __asm__("__Z12cls9_fp_initv");
void __cdecl g7_4afe20();

struct G7Tri {
    G7V *a, *b, *c;
    void f4b0250();
    void f4b0260();
};
#include "../../include/lom/types/g7vt.h"
struct G7Ob2 {
    void f4c4d20() __asm__("__ZN6G9Ring7f4c4d20Ev");
};
extern G7Ob2 g_5cd2c4;
extern int g_5851a0;
struct G7PI : G5PktInit {
    G7PI *f4b4450();
};
struct G7T1 {
    void f4b4b60(int a) __asm__("__ZN5G7Sl27f4b4b60Ei");
    void f4b4b90();
};
struct G7T2 {
    void f4b1bc0(int a) __asm__("__ZN5G7Lv27f4b1bc0Ei");
    G7T2 *f4b1bb0();
};
struct G7GsA : GameState {
    int f483c50(int pl) __asm__("__ZN5G5GsI22net_player_stat_483c50Ei");
};
int __stdcall g7_4b6030(int a);
struct G7Nm {
    void f4b3620(const char *s, int a) __asm__("__ZN4G7Pq7f4b3620EPci");
};
#include "../../include/lom/types/g7nb.h"
extern int g_583ad4;
extern int g_583ad8;
void __stdcall f4b1e60(int *a, int *b, int c) __asm__("__Z9g7_4b1e60PiS_i");
void __stdcall g7_4b1e40(int a);
void __stdcall g7_4b6520(int a);
struct G7Zz {
    char p[0x18];
    char lom_gap_0[8]; int w18;
    char lom_gap_1[4]; char q[0xc0 - 0x1c];
    char lom_gap_2[92]; int c0; int  c4;
    int *c8;
    int cc;
    void f4b13f0();
    void f4b1460();
    int f4b13a0(int i);
    int f4a51c0(int x, int y) __asm__("__ZN3Map9loc_indexEii");
    int f4b1490(ArmyC *a, int *p);
    int f4b1260(int *p, int x, int y);
};
struct G7Cmb { G7Cmb *f485080(int id, int mask) __asm__("__ZN9GameState11lookup_armyEii"); };
struct G7AE { void f415170(ArmyC *a, int v) __asm__("__ZN5ArmyU14army_tu_415170EPS_j"); };
struct G7AC : ArmyC { int f420890(int v) __asm__("__ZN4Self14army_tu_420890Ei"); int f4208d0(int a, int b) __asm__("__ZN4Self14army_tu_4208d0Eii"); int f4205e0() __asm__("__ZN6ArmySl16army_slot_4205e0Ev"); int f420600() __asm__("__ZN6ArmySl16army_slot_420600Ev"); void f4117f0(unsigned fl) __asm__("__ZN5ArmyH14army_tu_4117f0Ej"); };
struct G7Sq {
    int f532040(ArmyC *a, int b, int c, lom_iptr d, int *e, int f, unsigned g) __asm__("__ZN4E4Pf16path_fill_532040EP4E4PoiiPiS2_ii");
    int f532db0(ArmyC *a, int b, int *c, lom_iptr d, int *e, int f, unsigned g) __asm__("__ZN4E4Pf16path_fill_532db0EP4E4PoiPiS2_S2_ii");
    int f532460(ArmyC *a, int b, int c, lom_iptr d, int *e, int f, unsigned g) __asm__("__ZN4E4Pf16path_fill_532460EP4E4PoiiPiS2_ii");
    void f533110(ArmyC *a, int *p) __asm__("__ZN4D5Gd17dj_refresh_533110EP4D5ArS1_");
};

struct G7GsB : GameState {
    void f483cf0() __asm__("__ZN5G5GsL23net_xfer_timeout_483cf0Ev");
    void f483cd0() __asm__("__ZN5G5GsK21net_xfer_clear_483cd0Ev");
    int f4b2310();
    int f483c50(int i) __asm__("__ZN5G5GsI22net_player_stat_483c50Ei");
    void f4b7b50(int a, int b) __asm__("__ZN4G8Gs7f4b7b50Eii");
    int f4b7b10(int a, int b) __asm__("__lom_abi_74d9743384");
    int f483010(char *name, void *rec, char *tail) __asm__("__ZN10E2Gs48301020file_open_hdr_483010EPKcPcS2_");
    void f4c03b0(int i, char *p) __asm__("__lom_abi_f9c4fd2274");
};
struct G7Rs {
    void f4b6f70() __asm__("__ZN5G8Gm225time_flush_pending_4b6f70Ev");
    void f4b4a50() __asm__("__Z9g7_4b4a50Pi");
    void f4b4610();
    void f4b45f0();
};

struct G7Tk {
    int p0, t;
    void f4b2820() __asm__("__Z9g7_4b2820Pc");
    void f4b2fb0();
};
struct G7Nw2;
struct G7Slots {
    char p[0x4b2c];
    G7Nw2 *n;
    int pad;
    int a[16];
    int b[16];
    void f4b6bb0(int x, int y);
    int f4b6be0(int pl, int u);
};
struct G7Gs3 {
    void f483c90(int a, int b) __asm__("__ZN5G5GsJ21net_player_set_483c90Eii");
};
struct G7S12 {
    int a0; lom_iptr a4; int a8; lom_iptr ac; int a10; lom_iptr a14; int a18; char lom_gap_0[4]; int  a1c; char lom_gap_1[4]; int  a20; char lom_gap_2[4]; int  a24; int  a28; int  a2c;
    G7S12 *f4b0a10();
    G7S12();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3f6, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct G7Un : GameScript {
    void f4d05e0(unsigned a, lom_svpay b) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue");
};
extern G7Un *g_5a7b78;
extern unsigned g_584430;
extern int g_584434;
extern unsigned g_584438;
extern int g_58443c;
extern int g_5843e4;
extern unsigned g_5843e8;
extern int g_5843ec;
void __cdecl g7_4b69b0();
void __cdecl g7_4b69e0();
void __cdecl g7_4b4940();
struct G7E30 {
    void f4b0d80();
    void f4b0dc0(int *a, int *b);
};

struct G7Gr {
    G7GrB *b;
    int x, y;
    int f4ab1f0(int dx, int dy);
    int f4ab220(int dx, int dy);
};
extern int g_58364c;
#include "../../include/lom/types/g7gq.h"
struct G7Sd {
    void f4b6870() __asm__("__ZN4G7NiD1Ev");
    G7Sd *f4b6840(unsigned char fl);
};
struct G7Fc {
    void f49dcc0(int a) __asm__("__ZN4G6Sw7f49dcc0Ei");
    void f49ab20() __asm__("__ZN4G6Sn7f49ab20Ev");
    void f49da80(unsigned x) __asm__("__ZN4G6Sw7f49da80Ei");
};
struct G7Tr3b {
    G7Fc *a, *b, *c;
    void f4b0310(int x);
    void f4b02c0(unsigned x);
};
int __cdecl g7_4b6b30(int i);
int __cdecl g7_4b6b70(int i);
struct G7Chk {
    int f495370(char *s) __asm__("__ZN4D4Pl18pl_load_pal_495370EPKc");
};
struct G7Pr {
    char p[0x234];
    int f4ab250(char *a, char *b);
};
struct __attribute__((aligned(8))) G7Tm {
    char p[0x234];
    char lom_gap_0[164]; char g1[0x20];
    char lom_gap_1[32]; char g2[0x20];
    char lom_gap_2[32]; float f274;
    int f4aafe0(int *p, short *dst, float *out);
};

struct __attribute__((aligned(8))) G7Cp {
    char p[0x520];
    char lom_gap_0[804]; G7Blk blk;
    int pad[2];
    char lom_gap_1[8]; unsigned t5cc;
    char lom_gap_2[4]; int a5d0;
    char lom_gap_3[4]; unsigned t5d4;
    char lom_gap_4[4]; int v5d8;
    char lom_gap_5[4]; unsigned t5dc;
    char lom_gap_6[4]; int v5e0;
    int f4b2390(G7Blk *src);
    int f4b2440(int *p);
    void f4b29e0(int a, int b, char *c);
    int f483c50(int pl) __asm__("__ZN5G5GsI22net_player_stat_483c50Ei");
};
struct G7Is {
    G7Fc *f492850(int id) __asm__("__ZN8G6ImpArr7f492850Ei");
};
extern G7Is g_5a7b50;
struct G7Rm {
    void f4f6670(void *p) __asm__("__ZN5Owner18state_reset_4f6670El");
};
struct G7Lv {
    char *f4b1db0(char idx);
    char *f4b1db0(int idx) __asm__("__ZN4G7Lv7f4b1db0Ec");
    int f4b1d40();
    void f4b1c20(char a, char b, int c);
    void f4b1cc0(int idx, char v, int notify);
    void f4b1d00(int idx, char v, int notify);
    void f4b30e0(char *name);
};
struct G7Ifc;

struct G7Pq {
    int f4b3680(char *name);
    int f4b3620(char *name, int slot);
    void f4b3d20();
    void f4b3cb0(int a);
    void f4b3a40();
    void f4b3ac0();
};
struct __attribute__((aligned(8))) G7Base {
    char p[0x3f0];
    G7Base() __asm__("__ZN4G7CnC2Ev");
    ~G7Base() __asm__("__ZN4G7CnD2Ev");
char lom_gap_0[580]; };
struct G7Sub3 {
    G7Sub3() __asm__("__lom_thisret___ZN4G7T27f4b1bb0Ev");
    ~G7Sub3() __asm__("__lom_thisret___Z7op_noopP10GameScript");
};
struct G7Cl : G7Base {
    G7Sub3 sub;
    G7Cl();
    ~G7Cl();
};
struct G7Ks {
    int f4b4630(int key);
    int f4b6030(int i) __asm__("__lom_abi_c8a3ee830c");
};
struct G7Nw2;
struct G7Kt {
    char p0[0x4b2c];
    G7Nw2 *n4b2c;
    char p4b30[0x4b74 - 0x4b30];
    int slot[8];
    int f4b6030(int i) __asm__("__lom_abi_c8a3ee830c");
    void f4b6050();
};
extern unsigned g_584428;
extern int g_58442c;
int __cdecl f4b6b30(int i) __asm__("__Z9g7_4b6b30i");
int __cdecl f4b6b70(int i) __asm__("__Z9g7_4b6b70i");
struct G7Tb {
    char *base;
    int p4; int  p8; int  n;
    char lom_gap_0[4]; char q[0x1b8 - 0x10];
    char lom_gap_1[24]; int f1b8;
    void f4c6660() __asm__("__ZN4G9Tm7f4c6660Ev");
    int f4acea0(int a, int b);
};
extern char g_583ac4;
extern char g_583ac5;
extern char g_583ac6;
extern int g_584418;
extern unsigned g_584420;
extern unsigned g_5843f8;
extern int g_5843fc;
int __cdecl g7_4b48e0();
extern char g_58662c[];
extern void *g_5867bc;
struct __attribute__((aligned(8))) G7Pk {
    char p[0x130];
    char lom_gap_0[224]; int w130; int  w134;
    char s138[1];
    void f4b23e0();
};
extern char g_55ce54[];
int __cdecl f53a090(char *buf, const char *fmt, ...);
struct G7Fp {
    int p0;
    void *fp;
    void f4b3c50();
    void f4b3990() __asm__("__Z9g7_4b3990Pc");
};
struct G7A {
    void f4b3ac0() __asm__("__ZN4G7Pq7f4b3ac0Ev");
    void f4b3a40() __asm__("__ZN4G7Pq7f4b3a40Ev");
};
struct G7Rm2 {
    void *f4fe6e0(char *name) __asm__("__ZN5G10Op11open_4fe6e0EPc");
};
extern char g_58674d;
extern int g_5863b8;
extern int g_584cd0;

struct G7Sx1 { void f495590() __asm__("__ZN4G6Pl7f495590Ev"); };
struct G7Sx2 { int *f471540(int *out) __asm__("__lom_abi_4151f57876"); };
struct G7Sc {
    void f476010(G7Rect r) __asm__("__ZN7G4CClip7f476010E5G4CRc");
    void f476e10(void *p) __asm__("__ZN5D1RgC17rects_copy_476e10EPS_");
};
extern char g_58664c[];
struct __attribute__((aligned(8))) G7En {
    char p0[4];
    char lom_gap_0[4]; int f4;
    char lom_gap_1[4]; char p8[0x14];
    char lom_gap_2[20]; int f1c;
    char lom_gap_3[4]; char p20[0x10];
    char lom_gap_4[16]; unsigned f30;
    char lom_gap_5[4]; char p34[0x10];
    char lom_gap_6[16]; int f44;
    char lom_gap_7[4]; int f48;
    char lom_gap_8[4]; char p4c[0x78];
    unsigned f407d70() __asm__("__ZN4G1BT22army_flag_bit28_407d70Ev");
    unsigned f407d60() __asm__("__ZN4G1BT22army_flag_bit10_407d60Ev");
    unsigned f407d80() __asm__("__ZN4G1BT22army_flag_bit11_407d80Ev");
    int f4208d0(int a, int i) __asm__("__ZN4Self14army_tu_4208d0Eii");
char lom_gap_9[112]; };
struct G7Cap {
    unsigned f521e70() __asm__("__ZN5G11Id10bit_521e70Ev");
    unsigned f521e50() __asm__("__ZN5G11Id10bit_521e50Ev");
    unsigned f521e30() __asm__("__ZN5G11Id10bit_521e30Ev");
};
struct G7Etab {
    G7En *f4f6000(int) __asm__("__ZN11EntityTable3getEi");
};

void __stdcall g7_4b6900(char *p, int n);

struct G7Sl2 {
    char *f4b4b60(int id);
};
int __stdcall g7_4a9e00(int id);
struct G7Lv2 {
    void f4b1bc0(int a);
};
G7Z1 *__fastcall g7_4b3290(G7Z1 *p);

struct __attribute__((aligned(8))) G7Rt {
    char p[0x4c10];
    char lom_gap_0[8]; int w4c10;
    int f4b64d0() __asm__("__ZN4G7Ow7f4b64d0Ev");
    void f4b6be0(int a, int b) __asm__("__ZN7G7Slots7f4b6be0Eii");
    void f4b4570();
};
struct G7M2 { void f4a4b00(int a) __asm__("__ZN3Map11free_arraysEi"); };
extern int g_584440, g_584444, g_584448, g_58444c;
struct __attribute__((aligned(8))) G7Nw2 {
    char p[0x100];
    char lom_gap_0[16]; int f100;
    char p104[0x390 - 0x104];
    int f390;
    int f4b78c0() __asm__("__ZN3G8N7f4b78c0Ev");
    int f4b7dd0() __asm__("__ZN3G8N7f4b7dd0Ev");
    int *f4b7890(int i) __asm__("__ZN3G8N7f4b7890Ei");
};
struct G7Bb {
    char p[0x4b2c];
    G7Nw2 *n;
    char q[0x4bcc - 0x4b30];
    unsigned w4bcc;
    void f4b4ba0();
    void f4b4c20(int a, int b);
};
extern int g_586644;
void __fastcall g7_4b2d60(G7Pk *p);
struct G7NiMem {
    G7NiMem() __asm__("__lom_thisret___ZN4G9Cq7f4c4e20Ev");
    ~G7NiMem() __asm__("__lom_thisret___ZN4G9Cq7f4c4e40Ev");
};
struct G7Ni {
    G7Ni();
    ~G7Ni(); virtual void scalar_dtor_slot(unsigned);
    char p[0x9c];
    char lom_gap_0[4]; G7NiMem m;
    void f4b7d40() __asm__("__ZN3G8N7f4b7d40Ev");
    void f4b6900(char *p, int n) __asm__("__lom_abi_0ceb2ef21c");
};
extern int g_5cd364, g_5cd368;
extern "C" __declspec(dllimport) void *__stdcall CreateEventA(void *, int, int, const char *);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void *);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
extern int g_586770, g_586778;
struct G7Lv3 {
    void f4b1c20(char a, char b, int c);
};
int __stdcall g7_4a9ea0(int a, int b);
void __fastcall g7_4b3990(char *t);

extern "C" int __cdecl strncmp(const char *, const char *, unsigned);
struct __attribute__((aligned(8))) G7UiM {
    char c[0x20];                 
    G7UiM() { g_583648 += 0x20; f494610(); }
    ~G7UiM() { g_583648 -= 0x20; f495590(); }
    void f494610() __asm__("__ZN4G6Pl7f494610Ev");
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
char lom_gap_0[32]; };
struct __attribute__((aligned(8))) G7UiP {
    G7UiM m;
    int x; int  y;
    G7UiP() { x = 0; y = 0; }
};
struct G7Ui4 {
    int w0; int  w4;
    G7UiM a;
    G7UiP b;
    char pad[0x18];
    G7UiM c;
    G7UiP d;
    char tail[0x18];
    G7Ui4();
    ~G7Ui4();
};
void __fastcall f4b2820(G7Ui4 *p) __asm__("__Z9g7_4b2820Pc");
struct G7Cn {
    char p[0x70];
    G7Ui4 arr[4];
    G7UiM x;
    G7UiP y;
    G7Cn();
    ~G7Cn();
};

extern unsigned g_584408;
extern int g_58440c;
extern char g_583ef0[];

extern int g_5aa7d4, g_5aadb0;
int __fastcall g7_4b4970(G7Bb *b);
lom_uptr __stdcall g7_4b0b80(unsigned tag, int *pl, int p3);
char *__cdecl g7_4b54c0();
int __cdecl f548ec0(void *fp);
int __cdecl f548e10(int n);
int __stdcall g7_4b1e60(int *p1, int *p2, int p3);

extern char g_579274[];
G7Sv *__fastcall g7_4b4460(G7Sv *s);
extern int g_584aa0, g_584aa4, g_584ae4, g_584424;
void __fastcall g7_4b4a50(int *s);
#include "../../include/lom/types/g7mu.h"
extern int g_55ce64;

extern int g_583650;
#include "../../include/lom/types/g7rc.h"
struct G7Cv {
    lom_iptr w0; int w4; char lom_gap_0[4]; int w8; LOM_PAD(40);
    void f4952c0(int w, int h, int a) __asm__("__ZN4G6Pl7f4952c0Eiii");
    void f497270(int a, int b, int c, int d, int e) __asm__("__ZN4D1Fr9fill_rectEiijit");
};

struct G7Dst {
    G7Db *db;
    void f47f230(G7Cv *cv, char *s, G7Rc *r, int a, int b, int c) __asm__("__ZN6E1Wrap16text_wrap_47f230EPvPcPiiii");
};
struct __attribute__((aligned(8))) G7Mm1 { char b[0x2c]; G7Mm1() __asm__("__ZN1TC1Ev"); ~G7Mm1() __asm__("__lom_thisret___ZN5G10T116jmp_thunk_4f5d10Ev"); char lom_gap_0[44]; };
struct __attribute__((aligned(8))) G7Mm2 { char b[0x15c]; G7Mm2() __asm__("__lom_thisret___ZN6G11Rs215res_init_508ab0Ev"); ~G7Mm2() __asm__("__lom_thisret___ZN6G11Rs324res_release_thunk_508af0Ev"); char lom_gap_0[52]; };
struct __attribute__((aligned(8))) G7Mm3 { char b[0x54]; G7Mm3() __asm__("__ZN4G6SaC1Ev"); ~G7Mm3() __asm__("__ZN4G6SaD1Ev"); char lom_gap_0[84]; };
struct __attribute__((aligned(8))) G7Mm4 { char b[0x20]; G7Mm4() __asm__("__lom_thisret___ZN5G12Z97f531a60Ev"); ~G7Mm4() __asm__("__lom_thisret___ZN5E4Th312thunk_531a70Ev"); char lom_gap_0[32]; };
extern int g_5838a4;
struct __attribute__((aligned(8))) G7Mp {
    char f0; char  p1[3];
    char lom_gap_0[4]; int f4; int  f8; int  fc; int  f10; int  f14; char lom_gap_1[4]; int  f18;
    G7Mm1 m1;
    int f48; char lom_gap_2[4]; int  f4c; char lom_gap_3[4]; int  f50; char lom_gap_4[4]; int  f54; char lom_gap_5[4]; int  f58; char lom_gap_6[4]; int  f5c; char lom_gap_7[4]; int  f60; char lom_gap_8[4]; int  f64; char lom_gap_9[4]; int  f68; int  f6c; int  f70;
    char lom_gap_10[4]; char p74[0xa8 - 0x74];
    char lom_gap_11[4]; void *fa8; int *fac;
    char pb0[0xb8 - 0xb0];
    int fb8; int  fbc;
    char pc0[0xd8 - 0xc0];
    char lom_gap_14[8]; G7Mm2 m2;
    G7UiM u1;
    G7UiM u2;
    int f274;
    G7Mm3 m3;
    int f2cc; char lom_gap_15[4]; int  f2d0; char lom_gap_16[4]; int  f2d4; char lom_gap_17[4]; int  f2d8; char lom_gap_18[4]; int  f2dc; char lom_gap_19[4]; int  f2e0; int  f2e4;
    G7Mm4 m4;
    G7Mp();
    ~G7Mp();
    void f4b13f0() __asm__("__ZN4G7Zz7f4b13f0Ev");
    void f4b1460() __asm__("__ZN4G7Zz7f4b1460Ev");
    void f4a4b00(int a) __asm__("__ZN3Map11free_arraysEi");
};
extern int g_555148;
struct __attribute__((aligned(8))) G7Hm {
    char p[0x6c];
    char lom_gap_0[88]; int w; int  h;
    void f4b15e0(unsigned char *map, G7AC *e);
};
extern "C" char *strncpy(char *, const char *, unsigned);
struct G7ZSc;
struct G7ZSp {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3(G7Rect *r);
    virtual void v4();
    virtual void v5(int a, int b, int c);
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17(G7Sc *c);
    int f4; char lom_gap_0[4]; int  f8; char lom_gap_1[4]; int  fc; char lom_gap_2[4]; int  f10;
    char lom_gap_3[4]; int f14;
    char lom_gap_4[4]; char p18[0x34 - 0x18];
    char lom_gap_5[28]; unsigned char fl34;
};
struct G7Sm {
    void f477910(void *lk, int m) __asm__("__ZN5G4CRL7f477910EP5G4CDrj");
};
struct G7ZSl {
    char p0[0x28];
    char lom_gap_0[24]; G7ZSp **arr;
    int f2c;
    char lom_gap_1[4]; int n;
    void f4a6850();
    void f4a6a10(int a);
};
extern int g_5878e8;
extern int g_55ca60[];
extern int g_5878fc[];
extern int g_587920[];
extern G7Sc g_5a7a14;
extern int g_5a7aa4;
extern G7Rect *g_5a7ab4;

extern char g_55aef8[], g_55aef0[];
extern unsigned short *g_584cbc;
extern short *g_58525c;
extern int g_585248;
struct G7Ob {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    int f4;
    char lom_gap_0[4]; char p08[0x1c - 8];
    char lom_gap_1[20]; int loc1c;
    char lom_gap_2[4]; char p20[0x44 - 0x20];
    G7Ob();
    void f4f5960();
    void f4f5a90(int a);
    void f4f5b30(int a);
    void f4f5b90(int a);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
char lom_gap_3[36]; };

struct G7Mc {
    char p0[0x1c];
    char lom_gap_0[12]; EntityTable tbl;
    char p1[0x64 - 0x1c -  LOM_VIEW_8fd097f790eb3f26_2840 ];
    char lom_gap_1[16]; G7Ent8 *ents;
    int n;
    void f4aac90();
};
extern int g_55cb30[];
struct G7Ds2;

int __cdecl g7_53ac20(void *fp);
struct G7Vn {
    virtual void *d(int fl);
    virtual void v1();
    virtual int v2(char *s);
    virtual int v3(int a);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int v16();
    virtual void v17();
    char pb[0xd8 - 4];
    char lom_gap_0[12]; int fd8;
    int f4b7dd0();
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *p) { eng_dbg_free(p, eng_dbg_file, 0x3eb, 0); }
};
struct G7Vn1 : G7Vn {
    char pc[0x398 -  LOM_VIEW_8fd097f790eb3f26_2902 ];
    G7Vn1();
char lom_gap_0[8]; };
struct G7Vn2 : G7Vn {
    char pc[0x4e8 -  LOM_VIEW_8fd097f790eb3f26_2906 ];
    G7Vn2();
    void f44a030(char *s);
char lom_gap_0[8]; };
struct G7Vn3 : G7Vn {
    char pc[0x40c -  LOM_VIEW_8fd097f790eb3f26_2911 ];
    G7Vn3();
};
struct G7Ow2 {
    char p[0x4b2c];
    G7Vn *o;
    int f4b30;
    int f4b64d0();
    int f4b6200(int mode);
};
struct G7Ey2 {
    int f4eb280();
    void f4eb500(int a, void *p);
};
extern G7Ey2 *g_5831dc;
struct G7Y {
    int f4b80a0(void *p, int z);
};
struct G7Z {
    void f4b8e20(int a);
};

int __cdecl g7_53b220(int *t);
double __cdecl g7_53b200(int t1, int t0);
struct G7Pal { lom_iptr f4b9e00(int id) __asm__("__ZN5G8Arr7f4b9e00Ei"); };
void __fastcall g7_4b2820(char *p);
