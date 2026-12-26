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
void __stdcall eng_dbg_free(void *p, const char *file, int line, int z) __asm__("_lom_storm_SMemFree");     
void *__stdcall eng_dbg_alloc(int, const char *, int, int) __asm__("_lom_storm_SMemAlloc");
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
        *oi =  LOM_VIEW_6b3ead00d8dc0cf4_780 ;
        *of = *oi << 8;
        *ff = (float)*oi;
        return 1;
    case 2:
        *of =  LOM_VIEW_6b3ead00d8dc0cf4_785 ;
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
        *oi =  LOM_VIEW_6b3ead00d8dc0cf4_822 ;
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
    case 1: *o =  LOM_VIEW_6b3ead00d8dc0cf4_872 ; return 1;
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
        LOM_VIEW_6b3ead00d8dc0cf4_907 ;
        LOM_VIEW_6b3ead00d8dc0cf4_908 ;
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
    case 1: *oi =  LOM_VIEW_6b3ead00d8dc0cf4_943 ; return 1;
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
    void f4c6660();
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
    void f5047d0(const char *msg) __asm__("__ZN4G10N10nop_5047d0Ei");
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


#pragma pack(push, 1)
#include "../../include/lom/types/g5pkt.h"
#pragma pack(pop)
struct G5PktInit {
    void f48cc40();
    void f48cc70(int kind);
};
struct G5PktSink {
    int f489b70(void *pkt);
};
extern int g_5cd2f0;
extern char *g_5cd2f4;
struct __attribute__((aligned(8))) G5Net {
    char p00[0x390];
    char lom_gap_0[16]; int f390;
    int f4b7dd0();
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
struct G5ResY { int *f5005f0(unsigned id) __asm__("__ZN5G10Tb14tab_get_5005f0Ej"); int f505750(unsigned id); };

struct G5Reg { int *f4754c0(); void f4755a0(int *p); void f500650(G5Rect r) __asm__("__lom_abi_9092bb7100"); void f476c20(); };
extern int g5_reg[4];
extern char g5_s55c340[];
struct __attribute__((aligned(8))) G5ImpP { int g0[4]; char lom_gap_0[4]; int g10; int f497b00(int a, int b); void f497ac0(int a) __asm__("__ZN4G6Tx7f497ac0Ei"); };
struct G5ImpQ { int f491910(G5Rect *r, int x, int y) __asm__("__ZN5G6Imp7f491910EP6G5Rectii"); void f4935a0(int a); unsigned f493520(); };
struct G5ImpO { lom_iptr g0[3]; unsigned fl;                  void f495900(int a); };
struct G5ImpY { void *f4927f0(int id); char *f492790(int id); char *f492820(int id); G5ImpP *f493360(int id) __asm__("__ZN8G6ImpArr7f493360Ei"); G5ImpQ *f491c20(int id); int *f492760(int id) __asm__("__ZN8G6ImpArr7f492760Ei"); G5ImpO *f493330(int id); };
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
struct G5Surf { void f495db0(int *p, int x, int y) __asm__("__ZN5E2Pl37pl_blitEP4E2Spii"); void f496880(int *p, int x, int y, int z, int k); void f496340(int *p, int x, int y, int z); };
extern int g_5a7ac8, g_5a7acc;
struct G5ObjU { void f4983c0(lom_iptr a, int b); };
extern G5ObjU g_5d20a0;
extern int g_55c338, g_583618, g_58360c, g_55c334;
extern int g_5a7a38, g_5a7a40, g_5a7a44;
struct G5Rg2 { void f476010(G5Rect r) __asm__("__ZN7G4CClip7f476010E5G4CRc"); };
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

struct G6W44 : G5Win { char pad[0x2c]; };
struct G6Win : G5Win {
    int f48fc00(unsigned id);
    int f490290(int x, int y);
    void f490370(int i);
};
#include "../../include/lom/types/g6_records.h"
struct G6UnitU { void f4d09a0(G6P8 s, int c) __asm__("__ZN10GameScript12exec_checkedEj9lom_svpayi"); };
struct G6ImpQ : G5ImpQ {
    int f4918d0();
    int f4918f0();
};
extern int g_583658;
extern int g_583654, g_58364c, g_583650, g_58365c, g_5789b8, g_58362c;
struct G6Pay {
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
    void f495960() __asm__("__ZN6G6Pl2kD1Ev");
    void f4944b0() __asm__("__ZN3G6QD1Ev");
    void f494560();
    void f46ba80() __asm__("__Z16pool_sub_54_tailPv");
    void f4e9d90() __asm__("__ZN4G9Lt7f4e9d90Ev");
    void f49b680() __asm__("__ZN4G6SnD1Ev");
    void f4945f0();
};
#define G6D(n) virtual int __stdcall d##n();
struct G6Dds {
    G6D(0) G6D(1) virtual int __stdcall Release(); G6D(3) G6D(4) virtual int __stdcall Blt(void *dr, G6Dds *src, void *sr, int fl, void *fx); G6D(6) G6D(7) G6D(8) G6D(9) G6D(10)
    G6D(11) G6D(12) G6D(13) G6D(14) G6D(15) G6D(16) G6D(17) G6D(18) G6D(19) G6D(20)
    virtual int __stdcall GetPixelFormat(void *pf);
    virtual int __stdcall GetSurfaceDesc(void *d);
    G6D(23) G6D(24)
    virtual int __stdcall Lock(void *rc, void *desc, int fl, int ev);
    G6D(26) G6D(27) G6D(28) G6D(29) G6D(30) G6D(31)
    virtual int __stdcall Unlock(void *p);
};
int __cdecl f4756f0(int, const char *) __asm__("__Z7f4756f0i");
struct G6Rm { void f475360() __asm__("__ZN6G4CGfx7f475360Ev"); };

struct G6Pl {
    lom_iptr a0; int w; char lom_gap_0[4]; int  h; char lom_gap_1[4]; int  pitch; lom_iptr x10; int flags;
    G6Dds *z18;
    char *z1c;
    void f494610();
    int f494630(G6Pl *src, int *rect);
    void f496880(void *q, int a, int b, int c, int d) __asm__("__ZN5D4Pl620pl_blit_shade_496880EP4D4Spiihh");
    void f496340(void *q, int a, int b, int c) __asm__("__ZN5D4Pl218pl_blit_key_496340EP4D4Spiih");
    void f495640(void *q, int a, int b, int c, int d, int e, int f) __asm__("__ZN4D4Ds18map_outline_495640EP4D4Mpiisiii");
    int f4952c0(int a, int b, int c);
    void f495590();
    void f495080();
    int f495170(G6Dds *s, lom_iptr tag);
    void f495370(lom_iptr a);
    G6Pl(G6Dds *s);
    G6Pl(int w, int h);
    G6Pl(G6Dds *s, G6O2 *o, G6O3 *c);
    G6Pl() { g_583648 += 0x20; f494610(); }
    ~G6Pl() { g_583648 -= 0x20; f495590(); }
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6Pl2 {
    lom_iptr a0;
    char b[0x1c]; LOM_PAD(20);
    void f494610() __asm__("__ZN4G6Pl7f494610Ev");
    void f495370(lom_iptr a) __asm__("__ZN4D4Pl18pl_load_pal_495370EPKc");
    G6Pl2(lom_iptr x);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
char lom_gap_0[28]; };
struct __attribute__((aligned(8))) G6Pl9 {
    char b[0x158];
    G6Pl9(int x);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
char lom_gap_0[72]; };
struct G6El {
    char b[0x1c];
    ~G6El() __asm__("__lom_thisret___Z21ui_counter_dec_47f510v");
};
struct G6Q {
    G6Pl *p;
    int pad[3];
    G6El e[0x100];
    int fl;
    ~G6Q();
};
extern int g_58341c, g_584728;
struct G6Pl4 {
    G6Pl *a;
    int b, c, d, e;
    int f495a40();
    void f495a90();
    G6Pl4(G6Pl *a_, int b_, int c_, int d_, int e_) { g_58364c += 0x14; a = a_; b = b_; c = c_; d = d_; e = e_; }
    ~G6Pl4() { g_58364c -= 0x14; }
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6Pl8 {
    lom_iptr a; int b, c, d, e;
    G6Pl8(lom_iptr a_, int b_, int c_, int d_, int e_) { a = a_; b = b_; c = c_; d = d_; e = e_; }
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6PlB {
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct __attribute__((aligned(8))) G6Pl10 : G6PlB { char b[0x2c]; G6Pl10(int x); char lom_gap_0[28]; };
struct __attribute__((aligned(8))) G6Pl11 : G6PlB { char b[0x54]; G6Pl11(int x); char lom_gap_0[36]; };
struct __attribute__((aligned(8))) G6Pl12 : G6PlB { char b[0x238]; G6Pl12(int x); char lom_gap_0[8]; };
struct __attribute__((aligned(8))) G6Pl13 : G6PlB { char b[0x124]; G6Pl13(int x, int y); char lom_gap_0[28]; };
struct __attribute__((aligned(8))) G6Pq {
    char b[0x40];
    static void *operator new(__SIZE_TYPE__ n) __asm__("__Z16imp_alloc_49f120v");
    G6Pq(lom_iptr x) __asm__("__ZN4G6SwC1EP4G6Ho");
    G6Pq() __asm__("__ZN4G6SwC1Ev");
char lom_gap_0[64]; };
struct G6R {
    int l, t, r, b;
    G6R() { g_583650 += 0x10; b = 0; r = 0; t = 0; l = 0; }
    G6R(int l_, int t_, int r_, int b_) { g_583650 += 0x10; l = l_; t = t_; r = r_; b = b_; }
    G6R(const G6R &o) { g_583650 += 0x10; l = o.l; t = o.t; r = o.r; b = o.b; }
    ~G6R() { g_583650 -= 0x10; }
};
struct G6Pr : G6PlB {
    G6R rc;
    int a;
    G6Pr(int a, G6R r);
};
struct G6Pl16 : G6PlB {
    int a, b;
    G6Pl16(int x, int y) { g_58362c += 8; b = x; a = y; }
};
struct G6Rc {
    int l, t, r, b;
    G6Rc();
    ~G6Rc() __asm__("__lom_thisret___Z11pool_sub_10v");
};
struct G6Pl2k : G6PlB {
    G6Pl4 *a; G6Pl4  *b;
    G6Rc r[4];
    int z;
    G6Pl2k(G6Pl4 *a_, G6Pl4 *b_, G6Rc *r0, G6Rc *r1, G6Rc *r2, G6Rc *r3)
    {
        g_583658 += 0x4c;
        a = a_;
        b = b_;
        r[0] = *r0;
        r[1] = *r1;
        r[2] = *r2;
        r[3] = *r3;
        z = 0;
    }
    ~G6Pl2k();
};
struct G6Mv { void f478c00(int a) __asm__("__ZN5E1Snd15snd_play_478c00Ei"); };
extern int g_58676c, g_586774, g_5867b0, g_5867a8, g_5867a4, g_5867a0, g_5867b4;
struct G6Pl3 : G6PlB {
    lom_iptr a; lom_iptr b; lom_iptr c; int d; lom_iptr e;
    int f;
    void f4958e0();
    void f495900(int on);
    G6Pl3(lom_iptr a_, lom_iptr b_, int c_, lom_iptr e_) { g_583654 += 0x18; a = a_; b = b_; c = c_; e = e_; d = 0; f4958e0(); }
};
struct __attribute__((aligned(8))) G6Pl5 : G6PlB {
    char b[0x1c14];
    G6Pl5(lom_iptr a, int b, int c, int d);
    void f47edc0(unsigned a, int b, char *c) __asm__("__ZN6G4CFnt7f47edc0EiiPc");
    void f47ef90(int a, int b) __asm__("__ZN1S1fEii$40c0fefd");
};
struct __attribute__((aligned(8))) G6Pl5b : G6PlB {
    char b[0x1c14];
    G6Pl5b(int a, int b, int c, int d);
};
struct __attribute__((aligned(8))) G6Pl7 : G6PlB {
    char b[0x38];
    G6Pl7(int a, int b, lom_iptr c, int d, lom_iptr e, int f, int g);
char lom_gap_0[8]; };
struct G6Pl6 : G6PlB {
    int l, t, r, b;
    G6Pl6(int l_, int t_, int r_, int b_) { g_583650 += 0x10; l = l_; t = t_; r = r_; b = b_; }
};
struct G6Imp {
    int kind;
    void *p;
    G6Imp() __asm__("__lom_thisret___ZN4G9Nl7f4ef2c0Ev");
    ~G6Imp() __asm__("__lom_thisret___Z19render_thunk_491670Pv");
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *q) { if (q) eng_dbg_free(q, eng_dbg_file, 0x3f6, 0); }
    void f491680();
    int f491910(G5Rect *r, int x, int y);
    unsigned f493520();
    void f4935a0(int a);
    int f4935c0(G6Pl *pl, int x, int y, int a, int b);
};
struct G6Pay2 {
    unsigned f430560() __asm__("__ZN10J1Xe4305607f430560Ev");
    int f4ec440() __asm__("__ZN4G9Lo7f4ec440Ev");
    int f4ec450() __asm__("__ZN4G9Lo7f4ec450Ev");
    int f4304e0() __asm__("__ZN11G2aSzHolder7f4304e0Ev");
    int f4304f0() __asm__("__ZN11G2aSzHolder7f4304f0Ev");
    int f46ba90() __asm__("__ZN9G3CImpKey12imp_lookup_cEv");
    int f46bab0() __asm__("__ZN11G3CImpKey1013imp_lookup_10Ev");
    int f4ea300() __asm__("__ZN4G9Lt7f4ea300Ev");
    int f4ea320() __asm__("__ZN4G9Lt7f4ea320Ev");
    int *f49cc10(int *buf, int x, int y) __asm__("__ZN4I5Sw7sw_rectEPiii");
    int f493960(int *r, int x, int y) __asm__("__ZN4G6Sc7f493960EPiii");
    int f493f50(int *r, int x, int y) __asm__("__ZN4G6Sd7f493f50EPiii");
};
struct G6Sc {
    int x, y, w, h, id;
    int f493960(int *r, int px, int py);
    int f493a00(int *r, int px, int py);
    unsigned f493a70();
    int f493840(G6Pl *src, int px, int py, int a4, int a5);
};
struct G6Res { lom_iptr f4b9e00(int id) __asm__("__ZN5G8Arr7f4b9e00Ei"); };
extern G6Res g_5cd34c;

struct G6ImpArr {
    int cnt;
    G6Imp *p;
    G6ImpArr *f491ad0();
    void f491b00();
    int f491b60(int n);
    G6Imp *f491c20(int i);
    int f491c40(int i);
    int f491c70();
    int f491cd0(int a, int b, int c);
    int f491df0(int a);
    lom_iptr f491ec0(int i);
    int f492e10(int a);
    int f492fd0(int a, char * b, int c);
    int f493110(int a, int b, int c, int d);
    int f493200(char * a, int b, int c, int d);
    int f493420(int a, int b, lom_iptr c, int d, int e, int f, int g);
    void f4932d0(int a, unsigned b, int c, char *d);
    void f493300(int a, int b, int c);
    int f493390(int l, int t, int r, int b);
    int f492ee0(int a, int b);
    int f492940(int a, int b, int c, int d, int e, int f);
    int f4926e0(int x, int y);
    int f4925f0(int a, G6R r);
    void *f492790(int i);
    void *f4927c0(int i);
    void *f4927f0(int i);
    void *f492820(int i);
    void *f492850(int i);
    void *f492880(int i);
    void *f4928b0(int i);
    void *f4928e0(int i);
    void *f492910(int i);
    void *f492db0(int i);
    void *f492de0(int i);
    void *f493330(int i);
    void *f493360(int i);
    int f4924a0(lom_iptr a);
    int f492550();
    int f4921c0(int a);
    int f492270(int a);
    int f492320(int a);
    int f4923e0(lom_iptr a, lom_iptr b);
    G6Pl4 *f492760(int i);
    int f492030(int a, int b, int c, int d, int e);
    int f491ef0(int a, int b, int c, int d, int e);
    int f492100(int a);
};
extern G6ImpArr g_5a7b50;
struct G6C3 {
    void f495c00(G6Pl *o, int a, int b);
    void f497770(G6Pl *o, int a, int b) __asm__("__ZN4G6Tx7f497770EP4G6Plii");
    void f4eba40(G6Pl *o, int a, int b) __asm__("__ZN4E3Pn17panel_draw_4eba40EP5E3Dstii");
    void f430730(G6Pl *o, int a, int b) __asm__("__ZN5E1Bar8bar_drawEP4E1Sfii");
    void f46bad0(G6Pl *o, int a, int b) __asm__("__ZN6G3UObj24script_draw_slots_46bad0EP6G3UScrii");
    void f4e9db0(G6Pl *o, int a, int b) __asm__("__ZN4G9Lt7f4e9db0EP4G6Plii");
};
struct G6Adv {
    int *f49cc80(int *buf) __asm__("__ZN4G6Sw7f49cc80EPi");
    void f49d510(G6Pl *o, int x, int y, int a, int b) __asm__("__ZN4G6Sw7f49d510EP4G6Pliiii");
    void f49d880() __asm__("__Z19render_thunk_49d880v");
};
extern "C" void *__cdecl memmove(void *, const void *, unsigned) __asm__("_lom_crt_memmove");
extern "C" void *__cdecl memcpy(void *, const void *, unsigned) __asm__("_lom_crt_memcpy");
struct G6Buf {
    char *p;
    int cap;
    void f497a40(const char *src, int n);
    void f497aa0(char *dst, int n);
};
extern G6Buf g_583640;
extern unsigned char g_583630;
struct __attribute__((aligned(8))) G6Font {
    int p0; char lom_gap_0[4]; int  p4; int  h;
    int f47ee90(const char *s, int x) __asm__("__ZN6G4CFnt7f47ee90EPci");
    void f47f230(G6Pl *o, char *s, void *r, int p, int n, int c) __asm__("__ZN6E1Wrap16text_wrap_47f230EPvPcPiiii");
};
struct G6Tx {
    int x, y;
    char *text;
    int len, n10;
    G6Font *font;
    int p18;
    unsigned char fl;
    char p1d[3];
    int cur;
    int a24, a28, a2c, a30, a34;
    G6Tx(int x_, int y_, char *t, int n, G6Font *f, int g, int fl_);
    int f4978f0();
    void f497770(G6Pl *o, int a, int b);
    int f497940();
    void f497a00();
    void f497a20();
    void f497ac0(int on);
    int f497d80(int v);
    int f497dc0();
    int f497dd0();
    int f497e00();
    int f498110();
};
int __stdcall f47f420(char *, int, int, int);
struct G6Ui {
    void f4d05e0(int, lom_svpay) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue"); void f4d09a0(int a, lom_svpay b, int c) __asm__("__ZN10GameScript12exec_checkedEj9lom_svpayi"); };
extern G6Ui *g_5a7b78;

struct G6Nd {
    struct G6It *it;
    G6Nd *next;
    unsigned char c8;
    G6Nd();
    ~G6Nd();
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6Cr { int a0, a4; void f498410(); };
struct G6Bk {
    G6Nd *head;
    char a4, a5;
    int a8, ac;
    G6Bk();
    void f498440(char c, int a, int b);
};
#include "../../include/lom/types/g6iq.h"
struct G6Pm {
    unsigned char f4a8b50(int a, int b) __asm__("__ZN3Map9directionEii");
    int f4062c0(int a) __asm__("__lom_abi_fe6a87b2f7");
    int f406380(int a) __asm__("__lom_abi_79084cfe02");
    int f4a51c0(int a, int b) __asm__("__ZN3Map9loc_indexEii");
};
extern G6Pm g_5ae958;

struct G6Mq {
    char p0[0x50];
    char lom_gap_0[80]; G6Ev *arr;
    int cnt;
    char p58[0x6c - 0x58];
    char lom_gap_1[4]; int f6c; int  f70;
    char lom_gap_2[4]; char p74[0x90 - 0x74];
    char lom_gap_3[12]; int a90;
    char lom_gap_4[4]; char p94[0xa4 - 0x94];
    char lom_gap_5[16]; int aa4;
    void f4d4550() __asm__("__ZN4E3Gs20script_report_4d4550Ev");
    void f4d05e0(int a, lom_svpay b) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue");
};
struct G6Lst {
    char p0[0x5e4];
    char lom_gap_0[332]; G6Bk bk[10];
    int f498500(G6It *item, int idx);
    void f498480(G6It *key, int *pb, int *pp, char *p5, char *p4);
    int f498630(G6It *key);
    void f4986b0();
    int f498720(int idx);
    int f498830(int idx);
    int f498880(int idx);
    int f4988d0(int idx);
    int f498770(int idx, int a, lom_svpay b, G6Mq *q);
    int f498aa0(int idx, int k);
    int f498900(int idx, int a, int b, int k, unsigned fl);
};
struct __attribute__((aligned(8))) G6Sl {
    G6Ev e[20];
    int n;
    G6Sl();
    ~G6Sl();
    int f498b10(G6Ev *out, int i);
    void f498b40(G6Ev *src, int cnt);
    static void *operator new(__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3ef, 0); }
    static void operator delete(void *q) { eng_dbg_free(q, eng_dbg_file, 0x3eb, 0); }
};
struct G6Sa {
    G6Sl *p[20];
    int n;
    G6Sa();
    ~G6Sa();
    int f498bd0(G6Ev *src, int cnt);
    int f498c90(int i);
};
extern G6Sa g_5aebd0;
extern int g_5ae9c4, g_5ae9c8;
struct G6Gx { void f4052d0(int a, int b, int c, int d, unsigned e) __asm__("__ZN6G1AGs524army_post_command_4052d0Eiiiic"); };
extern G6Gx g_5aa12c;
void __cdecl f45a360(int *, int *, char) __asm__("__Z15dir_rotate_pairPiS_c");
struct G6Sh {
    char p0[0x278];
    char lom_gap_0[232]; G6Sa sa;
    int f498cb0(G6Ev *src, int cnt);
};

extern G6Pe g_5af194[16];
struct __attribute__((aligned(8))) G6Xx {
    char p0[0x48];
    char lom_gap_0[72]; int idx;
    void f498e70(int *a, int *b, char *c, char *d);
};
struct G6Hk {
    int k; char lom_gap_0[4]; int  a; lom_iptr b;
    G6Hk();
    ~G6Hk();
    static void *operator new[](__SIZE_TYPE__ n) { return eng_dbg_alloc(lom_sz32_fn(n), eng_dbg_file, 0x3fa, 0); }
    static void operator delete[](void *p) { eng_dbg_free(p, eng_dbg_file, 0x3fa, 0); }
};
extern "C" __declspec(dllimport) int __stdcall g_54d284(void *, int, int, int, int);
struct G6Tab {
    int n, cur;
    G6Hk *v;
    int fl;
    G6Tab();
    void f49a220();
    int f49a270(int cnt);
    int f49a340(G6Hk *k);
    void f49a3e0(int key);
    int f49a410(G6Hk *out, int key);
    int f49a470(int key);
};

struct G6Rs {
    char p0[8];
    char lom_gap_0[8]; G6Pa *pal;
    char pc[0x18 - 0xc];
    char lom_gap_1[4]; int sz;
    void f4f5800() __asm__("__ZN5G10Fr15obj_free_4f5800Ev");
};
extern int g_583718;
extern int g_583730; extern lom_iptr g_583734;
struct G6Rt {
    int l, t, r, b;
    void set(int l_, int t_, int r_, int b_) { t = t_; b = b_; l = l_; r = r_; }
};
extern G6Rt g_584ab8;
extern G6Pl g_5836f8;
void __cdecl f4f5370(void *, lom_iptr, lom_iptr) __asm__("__Z7new_objPP4D1Nwll");
void __cdecl f4f5410(void *) __asm__("__Z16free_slot_4f5410PP5G10Fs");

struct G6Sn {
    G6Rs *a0;
    int *a4;
    int a8;
    char lom_gap_0[4]; unsigned char ac;
    char pd[0x110 - 0xd];
    lom_iptr a110; int a114; int  a118;
    lom_iptr a11c;
    int a120;
    G6Sn(lom_iptr a, lom_iptr b);
    ~G6Sn();
    void f49ab00();
    void f49ab20();
    void f49ab90(int v);
    void f49b450(lom_iptr a, lom_iptr b) __asm__("__ZN4E2Sn7sn_loadEPhPi");
    int f49b220();
};

struct G6Mp {
    G6Ob *o;
    int *map;
    int n;
    unsigned char *f49abe0(int idx, int sub, int sub2, int *flip);
    G6Sb *f49acf0(int idx, int sub, int *flip);
    G6Rr *f49adb0(int idx);
    int f49b110(int idx);
    int f49b150(int dst, int src);
    int f49d920(int idx);
};

extern unsigned char g_5836cc;
extern int g_5aec3c;
extern "C" int strcmp(const char *, const char *);
struct G6Gs {
    char p0[0x684];
    char lom_gap_0[228]; G6Dds *s[5];
    char p698[0x6d0 - 0x698];
    unsigned short *cache;
    int cap; int  used;
    unsigned short *f49b2a0(unsigned char *rgb, void *u);
    int f49b180(int idx, int a, int b, int c);
    int f4750b0(int idx, int a, int b, int c) __asm__("__ZN6G4CGfx7f4750b0Eiiii");
};
extern int g_58371c;
extern unsigned g_5853ec, g_5853f0, g_5853f4, g_5853f8, g_5853fc, g_585400;
struct G6Dsc {
    int sz, fl, h, w, pitch;
    char p14[0x48 - 0x14];
    int pfsz, pffl, pffc, pfbits;
    char p58[0x68 - 0x58];
    int caps;
};
struct G6Dd {
    G6D(0) G6D(1) G6D(2) G6D(3) G6D(4) G6D(5)
    virtual int __stdcall CreateSurface(G6Dsc *d, G6Dds **s, void *u);
};
extern G6Dd *g_585168;
extern G6Dsc g_583660;
extern int g_583720, g_58372c;
extern G6Dds *g_585178;
extern int g_583724, g_583728;

struct G6Sk {
    int a0;
    G6Dds *surf;
    lom_iptr a8;
    G6Ho *src;
    G6Sk() __asm__("__lom_thisret___ZN4G12L7f52b240Ev");
    ~G6Sk() __asm__("__lom_thisret___ZN4G8Hr17pool_thunk_4b9b20Ev");
};

void __cdecl f4f46f0(G6Hd *h, G6Fr *f, void *dst, int a, int b) __asm__("__Z18surf_decode_4f46f0P4D4OwP4D4RcPhS3_i");
struct G6Sw {
    ~G6Sw(); virtual void scalar_dtor_slot(unsigned);
    int a4; char lom_gap_0[4]; int  a8; char lom_gap_1[4]; int  ac; char lom_gap_2[4]; int  a10;
    char lom_gap_3[4]; int a14; char lom_gap_4[4]; int  a18;
    G6Fr *a1c;
    lom_iptr a20; lom_iptr a24; int a28;
    char lom_gap_5[4]; unsigned char a2c;
    char p2d[3];
    G6Sk sk;
    G6Sw();
    G6Sw(G6Ho *h);
    void f49c830();
    int f49c9d0(G6Ho *h);
    void f49ca00();
    void f49cac0();
    int f49da80(int v);
    void f49cc80(int *o);
    void f49cc10(int *o, int dx, int dy);
    int f49cb20(int *ox, int *oy, int key, int idx);
    int f49d980();
    int f49dcf0(int a, int b);
    int f49d8f0();
    G6Dds *f49d360();
    int f49d510(G6Pl *dst, int a, int b, int c, int d);
    int f49d9a0();
    int f49dc60(int x, int y);
    int f49dcc0(int v);
};
