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


extern "C" __declspec(dllimport) int __stdcall ShowCursor(int);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" __declspec(dllimport) void *__stdcall GetCursor(void);
extern "C" __declspec(dllimport) void *__stdcall SetCursor(void *);
extern "C" __declspec(dllimport) void *__stdcall LoadCursorA(void *, const char *);
extern "C" __declspec(dllimport) int __stdcall SetCursorPos(int, int);
extern int g_5a7adc;
struct G4CImp { void f49da80(int) __asm__("__ZN4G6Sw7f49da80Ei"); };
struct G4CRes { void f503040(int) __asm__("__ZN4D1Us8ui_stateEi"); };
struct G4CRc { int l, t, r, b; };
struct G4CBox { void f471490() __asm__("__ZN11J1Obj4714907f471490Ev"); G4CRc *f471540(G4CRc *out) __asm__("__lom_abi_4151f57876"); };
struct __attribute__((aligned(8))) G4CClip {
    char p00[0x14];
    char lom_gap_0[4]; int cl; int  ct; int  cr; int  cb;
    int f476010(G4CRc r);
    int f476fb0(G4CRc r);
    int f476270(G4CRc r);
    int f477010(G4CRc r) __asm__("__lom_abi_ec0c9fa94e");
};
struct __attribute__((aligned(8))) G4CSv { unsigned tag; char lom_gap_0[4]; int i; };
struct G4CVm {
    char p00[0x50];
    char lom_gap_0[80]; G4CSv *stack;
    int sp;
    char p58[0x90 - 0x58];
    char lom_gap_1[20]; int err;
    char lom_gap_2[4]; char p94[0xa4 - 0x94];
    char lom_gap_3[16]; int aux;
    void f4d4550() __asm__("__ZN4E3Gs20script_report_4d4550Ev");
    void f4d05e0(unsigned, lom_svpay) __asm__("__ZN10GameScript13exec_value_svE11ScriptValue");
};
extern G4CVm *g_5a7b78;
extern char g_5aa08c[];
struct G4CCur { int a; void *h; unsigned f; };
struct G4CUi {
    int f0; char lom_gap_0[4]; int  f4; int  f8;
    char pc[0x30 - 0xc];
    char lom_gap_1[4]; int f30; int  f34; int  f38;
    char lom_gap_2[4]; char p3c[4];
    char lom_gap_3[4]; int f40; char lom_gap_4[4]; int  f44; char lom_gap_5[4]; int  f48; char lom_gap_6[4]; int  f4c;
    char lom_gap_7[4]; char p50[0x70 - 0x50];
    char lom_gap_8[32]; int f70;
    char lom_gap_9[4]; char p74[0x90 - 0x74];
    char lom_gap_10[28]; int f90;
    char p94[0xb0 - 0x94];
    unsigned fb0; unsigned  fb4; unsigned  fb8;
    char lom_gap_11[4]; int fbc; int  fc0; int  fc4; int  fc8;
    char pcc[0xe8 - 0xcc];
    int fe8; int  fec; int  ff0;
    char pf4[0x114 - 0xf4];
    char lom_gap_12[32]; int f114;
    char p118[0x14c - 0x118];
    char lom_gap_13[32]; int f14c;
    char p150[0x164 - 0x150];
    int f164; int  f168; int  f16c;
    G4CImp *f170;
    char p174[4];
    unsigned f178;
    char p17c[4];
    int f180; int  f184; int  f188; int  f18c; int  f190; int  f194; int  f198;
    int f471900();
    void f471950() __asm__("__ZN4E1Ui8ui_frameEv");
    void f472260();
    void f4722d0(int x, int y);
    void f472720();
    int f472740(unsigned a);
    void f472ac0();
    void f472700(int a, int b, int c);
    void f472b10();
    void f472b80(int a, int b);
    int *f472bf0();
    void f473870(int a);
    void f473930();
    void f473990();
    void f4739e0();
    void f473a40(int *r);
    void f4747d0(int x, int y, int c);
    G4CCur f474a60();
    void f474a90(G4CCur *in);
    void f474ad0();
    void f474af0();
};
struct G4CBuf5 {
    int f0, f4, f8, fc;
    char *f10;
    void f4726d0();
};

extern int g_583650, g_583648;
struct G4CV4 {
    int a, b, c, d;
    G4CV4();
    G4CV4(const G4CV4 &o);
};
struct G4CBase94 { void f494610() __asm__("__ZN4G6Pl7f494610Ev"); };
struct __attribute__((aligned(8))) G4CB9 : G4CBase94 {
    char p00[0x20];
    char lom_gap_0[32]; int f20; int  f24;
    G4CB9 *f474e40();
};
struct __attribute__((aligned(8))) G4CPix {
    char p00[0x904];
    char lom_gap_0[256]; unsigned char s904;
    char p905[3];
    unsigned char s908;
    char p909[3];
    unsigned char s90c;
    char p90d[3];
    unsigned char s910;
    char p911[3];
    unsigned char s914;
    char p915[3];
    unsigned char s918;
    void f474e70(unsigned *r, unsigned *g, unsigned *b, unsigned px);
};
struct G4CSurf {
    virtual int __stdcall v0();
    virtual unsigned long __stdcall v1();
    virtual unsigned long __stdcall rel();
    virtual int __stdcall v3();
    virtual int __stdcall v4();
    virtual int __stdcall v5();
    virtual int __stdcall v6();
    virtual int __stdcall fast(int x, int y, G4CSurf *s, void *r, int f);
    virtual int __stdcall v8();
    virtual int __stdcall v9();
    virtual int __stdcall v10();
    virtual int __stdcall v11();
    virtual int __stdcall v12();
    virtual int __stdcall v13();
    virtual int __stdcall v14();
    virtual int __stdcall v15();
    virtual int __stdcall v16();
    virtual int __stdcall v17();
    virtual int __stdcall v18();
    virtual int __stdcall v19();
    virtual int __stdcall v20();
    virtual int __stdcall v21();
    virtual int __stdcall getdesc(void *desc);
    virtual int __stdcall v23();
    virtual int __stdcall v24();
    virtual int __stdcall lock(void *r, void *d, int f, int e);
    virtual int __stdcall v26();
    virtual int __stdcall v27();
    virtual int __stdcall v28();
    virtual int __stdcall v29();
    virtual int __stdcall v30();
    virtual int __stdcall v31();
    virtual int __stdcall unlock(void *p);
};
struct G4CDDraw {
    virtual int __stdcall v0();
    virtual int __stdcall v1();
    virtual int __stdcall v2();
    virtual int __stdcall v3();
    virtual int __stdcall v4();
    virtual int __stdcall v5();
    virtual int __stdcall create(void *desc, G4CSurf **out, void *outer);
    virtual int __stdcall v7();
    virtual int __stdcall v8();
    virtual int __stdcall v9();
    virtual int __stdcall v10();
    virtual int __stdcall v11();
    virtual int __stdcall v12();
    virtual int __stdcall v13();
    virtual int __stdcall v14();
    virtual int __stdcall v15();
    virtual int __stdcall v16();
    virtual int __stdcall v17();
    virtual int __stdcall v18();
    virtual int __stdcall v19();
    virtual int __stdcall setcoop(void *hwnd, int flags);
    virtual int __stdcall setmode(int w, int h, int bpp);
    virtual int __stdcall waitvb(int a, int b);
};
struct G4CDesc {
    int size, flags, h, w;
    char p10[0x48 - 0x10];
    int pfsize, pfflags, p50, bpp, rm, gm, bm, p64, caps;
};
struct G4CGfx {
    char p00[0x680];
    char lom_gap_0[224]; G4CDDraw *dd;
    G4CSurf *surf[1];
    int f4750b0(int i, int w, int h, int bpp);
    int f4751e0();
    void f475360();
    void f4755a0(int *p);
    void f4756c0(int *p);
    void f475370();
    struct G4CStat *f4754c0();
    struct G4CStat *f4755e0();
    void f4753d0();
};
extern int __cdecl g4c_4756f0(int hr, const char *what) __asm__("__Z7f4756f0i");
extern int __stdcall g4c_533840(int guid, void *out, int outer);
struct G4CPix2 {
    char p00[0x684];
    char lom_gap_0[228]; G4CSurf *surf[1];
    char pp[0x904 - 0x688];
    char lom_gap_1[24]; int s904;
    unsigned char s908;
    char p909[3];
    int s90c;
    unsigned char s910;
    char p911[3];
    int s914;
    unsigned char s918;
    char p919;
    unsigned short m91a; unsigned short  m91c; unsigned short  m91e;
    int f474ee0(int r, int g, int b);
    void f474f30(int i);
};

struct G4CObj95 { void f495590() __asm__("__ZN4G6Pl7f495590Ev"); };
extern G4CObj95 g_5832a8, g_583288;
extern int g_5832e4, g_5832e8;
extern int __cdecl f4756f0(int hr);
extern int __cdecl f4756f0(int hr, const char *what) __asm__("__Z7f4756f0i");
extern int __cdecl f475710(int code) __asm__("__Z25ddraw_error_string_475710i");
extern void __cdecl f53a320(char *base, int n, int sz, int (__cdecl *cmp)(const void *, const void *));
extern int __cdecl f476f50(const void *a, const void *b) __asm__("__Z1fP1PS0_");
struct G4CQ {
    int n, a, b, c;
    char *data;
    void f476f70();
    void f476f90();
};
struct G4CT3 {
    int a; char lom_gap_0[4]; int  b; lom_iptr c;
    void f477f40();
    void f477f50();
    G4CT3 *f477f20();
    G4CT3 *f478900();
};
extern void __cdecl f478910();
extern void __cdecl f475580();
extern void __cdecl f4756a0();
struct G4CSndI {
    virtual int __stdcall v0();
    virtual int __stdcall v1();
    virtual int __stdcall v2();
    virtual int __stdcall v3();
    virtual int __stdcall v4();
    virtual int __stdcall v5();
    virtual int __stdcall v6(int a, int b);
};
extern int g_584d54;
extern int __stdcall f533858(int a, void *out, int b);
struct G4CSnd {
    char p00[0x13b4];
    char lom_gap_0[468]; G4CSndI *i13b4;
    int f4783d0();
};

struct G4CRel { virtual int __stdcall v0(); virtual int __stdcall v1(); virtual int __stdcall rel(); };
struct G4CS {
    int f0;
    char p04[0x10];
    int *slot[0x32];
    char pad[0x17c - 0x14 - 0x32 * 4];
    int ent[1];
    void f478fb0();
    void f478f60(int *p) __asm__("__ZN9G4CSndObj7f478f60EP5G4CSn");
    void f479050(int *dst, G4CRel **pp);
};
struct __attribute__((aligned(8))) G4CSf {
    char p00[0x136c];
    char lom_gap_0[448]; int f136c;
    int f1370;
    char pad[0x13b4 - 0x1374];
    char lom_gap_1[20]; void *f13b4;
    void f479b40(int v);
    void f479c30(int v);
};
extern int g_5832f0;
struct __attribute__((aligned(8))) G4CE {
    int a[0x34];
    void f47ac30(int v);
    G4CE *f47a730();
    void f47a770();
char lom_gap_0[16]; };

extern void __stdcall f539eb0(void *, int, int, void (__cdecl *)());
struct __attribute__((aligned(8))) G4CA {
    char p00[0x788];
    char lom_gap_0[248]; int f788;
    void f47a7b0() __asm__("__ZN9G4CSndObj7f47a7b0Ev");
    void f47a830(int i) __asm__("__ZN9G4CSndObj7f47a830Ei");
    void f47aea0(int v);
};
struct G4CBq { void f47b570(int a, int b, int c) __asm__("__ZN5G4CRn7f47b570Ejii"); };
struct G4CB {
    char p00[0x255a4];
    G4CBq q;
    void f47b490(int a, int b, int c);
};
struct G4CB0 {
    int a;
    char p04[0x64];
    int f68, f6c, f70, f74, f78;
    G4CB0 *f47b500();
};
struct G4CB5 {
    int a;
    int e[6][5];
    int f7c, f80;
    void f47b520();
};
#include "../../include/lom/types/g4_records.h"

struct G4CCq {
    void f4c4b10(int a, int b) __asm__("__ZN4G8Bm7f4c4b10Eii");
    int f4c4c60(void *p) __asm__("__ZN6G9Ring7f4c4c60EPv");
    int f4c4d00() __asm__("__ZN6G9Ring7f4c4d00Ev");
    int f4c4c10(void *p) __asm__("__ZN6G9Ring7f4c4c10EPv");
};
struct __attribute__((aligned(8))) G4CL1 {
    int on;
    char lom_gap_0[4]; int pad;
    char lom_gap_1[4]; G4CCq q;
    int f47bf30();
    int f47bfb0(void *p);
};
struct __attribute__((aligned(8))) G4CL2 {
    int on;
    char lom_gap_0[4]; char p04[0x1c];
    char lom_gap_1[20]; G4CCq q;
    int f47bf70();
    int f47bfe0(void *p);
    int f47c010(void *p);
    void f47be20(lom_iptr a, lom_iptr b);
    void f47c4b0();
};
struct G4CL3 {
    char p00[0x228b4];
    char lom_gap_0[24924]; void *ev;
    void *th;
    G4CL2 sub;
    int f47c7e0(void *p);
    void f47c520();
};
struct G4CY { void f531bf0() __asm__("__ZN5D2Z9b7z9_initEv"); };
struct G4CEn;
struct __attribute__((aligned(8))) G4CWa {
    char p[0xc0];
    char lom_gap_0[104]; int fc0;
    char q[0x2e8 - 0xc4];
    int f4b17d0(G4CEn *e, int a, int b, int c) __asm__("__ZN5G7Map7f4b17d0EP4G7Eniii");
    int f4b13a0(int i) __asm__("__ZN4G7Zz7f4b13a0Ei");
    int f4b1490(void *a, void *b) __asm__("__ZN4G7Zz7f4b1490EP5ArmyCPi");
    int f4b18c0(G4CEn *e, int a, int b, void *c, void *d) __asm__("__ZN5G7Map7f4b18c0EPviiPcPi");
};
struct __attribute__((aligned(8))) G4CWb : G4CWa, G4CY {};
extern G4CWb *__cdecl f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");

struct G4CRl {
    int n, x, area, pad;
    int *arr;
    void f477c10(int i);
};
struct G4CVec {
    int cap; char lom_gap_0[4]; int  cnt;
    lom_iptr *data;
    int f478070(lom_iptr v);
};
struct G4CSn { virtual int __stdcall v0(); virtual int __stdcall v1(); virtual int __stdcall rel(); virtual int __stdcall caps(void *p); virtual int __stdcall v4(); virtual int __stdcall v5(); virtual int __stdcall v6(); virtual int __stdcall v7(); virtual int __stdcall v8(); virtual int __stdcall st(unsigned *o); virtual int __stdcall v10(); virtual int __stdcall v11(); virtual int __stdcall play(int a, int b, int c); virtual int __stdcall v13(); virtual int __stdcall v14(); virtual int __stdcall vol(int a); virtual int __stdcall v16(); virtual int __stdcall v17(); virtual int __stdcall stop(); virtual int __stdcall v19(); virtual int __stdcall restore(); };
struct G4CS2 {
    G4CSn *slot[5];
    char pad[0xf0 - 0x14];
    char lom_gap_0[220]; int ent[5][7];
    int f4784f0();
};

extern int g_5832ec;
extern char g_58662c[];
struct G4CPtr { void *b; void *fp; void f4b32c0() __asm__("__ZN4G7Sb7f4b32c0Ev"); };
struct G4CSndObj {
    G4CSn *slotA[5];
    G4CSn *slotB[0x32];
    G4CSn *slotC[5];
    int entA[5][7];
    int entB[0x32][7];
    int entC[5][7];
    G4CSn *f780; G4CSn  *f784;
    int f788;
    G4CE blk[10];
    char pfac[0xfc0 - 0xfac];
    char lom_gap_0[12]; G4CSn *f0fc0;
    char pfc4[0x1368 - 0xfc4];
    char lom_gap_1[20]; int f1368; int  f136c; int  f1370; int  f1374; int  f1378;
    char p137c[0x1398 - 0x137c];
    char lom_gap_2[8]; int f1398;
    char lom_gap_3[4]; int f139c; int  f13a0;
    char p13a4[0x13ac - 0x13a4];
    int f13ac;
    char lom_gap_4[4]; char p13b0[0x13b4 - 0x13b0];
    char lom_gap_5[4]; void *f13b4;
    int f478920();
    void f478a20();
    int f478b80(int id);
    int f478570(int id, int *slot);
    void f478f60(G4CSn *p);
    void f478ff0();
    void f479640();
    void f479a00(int v);
    void f479d10(int v);
    void f47a7b0();
    void f47a830(int i);
    void f47aed0(int i);
    void f47a8b0(int i, int x);
    void f4b40b0(int i) __asm__("__ZN4G7Mu7f4b40b0Ei");
    int f478410();
    void f4794b0(int v);
    void f478c00(int v) __asm__("__ZN5E1Snd15snd_play_478c00Ei");
};
extern G4CSndObj g_585408;
struct G4CCs { void f47af50() __asm__("__ZN11D3Wld47af5027map_dominant_terrain_47af50Ev"); int f4a61e0(int a, int b) __asm__("__lom_abi_c657faba73"); int f4a6e60(int a, int b) __asm__("__ZN3Map7find_idEii"); };
extern G4CCs g_5ae958;
extern int __cdecl f53a110();
struct G4CLnk { G4CLnk *next; void f48ed70(int a) __asm__("__ZN5G5Win7f48ed70Ei"); };
struct G4CBb {
    char p00[0x25318];
    char lom_gap_0[1440]; G4CLnk *head;
    char pad[0x255a4 - 0x2531c];
    char lom_gap_1[304]; char tail[1];
    void f47b4b0(int p);
};

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(void *);
extern "C" __declspec(dllimport) void *__stdcall CreateEventA(void *, int, int, const char *);
extern void *__cdecl f53aaa0(void *fn, int a, void *arg);
extern void __stdcall f47c800(void *p);
extern void __stdcall f539ff0(void *base, int sz, int n, void *ctor, void *dtor);
extern void __stdcall f47f4e0() __asm__("__ZN7G5Rec14C1Ev");
extern void __stdcall f47f510() __asm__("__Z21ui_counter_dec_47f510v");
extern int g_58341c;
struct G4CEnt { int f0; char p[0x16]; unsigned char c; char q[1]; };
struct G4CT {
    lom_iptr a; int b; int  c; int  d;
    G4CEnt ent[0x100];
    int f1c10;
    G4CT *f47eb20(lom_iptr w, int x, int y, int z);
    int f47ef30(unsigned char *s, int n);
};
extern G4CUi g_5a9e04;
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void *);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void *);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
struct __attribute__((aligned(8))) G4CQq {
    char d[0x18];
    G4CQq() __asm__("__lom_thisret___ZN4G8Bm7f4c4af0Ev");
    ~G4CQq() __asm__("__lom_thisret___ZN4G8Bm7f4c4b00Ev");
    void f4c4bb0() __asm__("__ZN4G9Rb7f4c4bb0Ev");
    int f4c4c10(void *p) __asm__("__ZN6G9Ring7f4c4c10EPv");
char lom_gap_0[16]; };
struct G4CLQ {
    void *ev;
    int b;
    G4CQq q1; G4CQq  q2;
    char cs1[0x18]; char  cs2[0x18];
    int f68;
    char cs3[0x18];
    int on;
    G4CLQ();
    ~G4CLQ();
    int f47be80(void *p);
    int f47bfb0(void *p) __asm__("__ZN5G4CL17f47bfb0EPv");
    void f47c040(void *p) __asm__("__ZN10D3Pn47c04017army_place_47c040EPi");
    void f47c280(void *p);
    void f47c370(void *p);
    void f47c350() __asm__("__Z11tail_47c350v");
    int f47bfe0(void *p) __asm__("__ZN5G4CL27f47bfe0EPv");
    struct G4CWb *f4c6fc0() __asm__("__ZN4G9Ct7f4c6fc0Ev");
};
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void *, unsigned long);
struct G4CPl { int f4bb5a0() __asm__("__ZN4G8Tn7f4bb5a0Ev"); };
struct __attribute__((aligned(8))) G4CEn {
    char p00[0x1c];
    char lom_gap_0[28]; int f1c;
    char lom_gap_1[4]; char p20[0x10];
    char lom_gap_2[16]; unsigned f30;
    char lom_gap_3[4]; char p34[0x14];
    char lom_gap_4[20]; int f48;
    int f420890(int a) __asm__("__ZN4Self14army_tu_420890Ei");
    void f4176d0(int a) __asm__("__ZN7A4176d014army_tu_4176d0Ei");
};
struct G4CPk { int d[59]; };

extern G4CBufL g_583308;
struct G4CCom {
    char p00[0x228b4];
    char lom_gap_0[24924]; void *ev;
    char p228b8[4];
    G4CLQ lq;
    G4CEn *f485080(int id, int k) __asm__("__ZN9GameState11lookup_armyEii");
    int f47c610(int *p);
    int f47c6e0(int *p, unsigned fl);
    int f47c7e0(void *p) __asm__("__ZN5G4CL37f47c7e0EPv");
    int f480850(void *p) __asm__("__lom_abi_513bd4c8f5");
    void f47c8b0();
};
struct G4CCmbG { G4CEn *f485080(int id, int k) __asm__("__ZN9GameState11lookup_armyEii"); int *f482ac0(int id, int k) __asm__("__ZN9GameState4findEii"); };
extern G4CCmbG g_5aa12c;
#pragma pack(push, 1)
struct G4CPkS {
    char h0[4];
    char kind;
    char h5[0x15 - 5];
    int w15, w19, w1d, w21, w25, w29, w2d, w31, w35, w39;
    char tail[0x108 - 0x3d];
};
#pragma pack(pop)
extern "C" __declspec(dllimport) unsigned __stdcall timeKillEvent(unsigned);
extern "C" __declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
struct __attribute__((aligned(8))) G4CEd { char d[0xd0]; ~G4CEd() __asm__("__lom_thisret___ZN4G4CE7f47a770Ev"); char lom_gap_0[16]; };
struct __attribute__((aligned(8))) G4CT3d { char d[0xc]; ~G4CT3d() __asm__("__lom_thisret___ZN5G4CT37f477f40Ev"); char lom_gap_0[12]; };
struct __attribute__((aligned(8))) G4CPc { char d[0x12c]; ~G4CPc() __asm__("__lom_thisret___Z7op_noopP10GameScript"); char lom_gap_0[12]; };
struct __attribute__((aligned(8))) G4CSndD {
    char p00[0x78c];
    char lom_gap_0[252]; G4CEd blk[10];
    char pad[0xfb4 - 0xfac];
    G4CT3d t3;
    G4CPc pcs[2];
    char p1218[0x1224 - 0x1218];
    char cs[0x18];
    char tail[0x13b8 - 0x123c];
    ~G4CSndD();
char lom_gap_1[24]; };
extern int __cdecl f53a090(char *buf, const char *fmt, ...);
struct G4CStat {
    lom_iptr a; int b; char lom_gap_0[4]; int  c; char lom_gap_1[4]; int  d; char lom_gap_2[4]; int  e; char lom_gap_3[4]; int  f; LOM_PAD(4); lom_iptr g; lom_iptr h;
    void f494610() __asm__("__ZN4G6Pl7f494610Ev");
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
    G4CStat()
    {
        g_583648 += 0x20;
        f494610();
    }
    ~G4CStat()
    {
        g_583648 -= 0x20;
        f495590();
    }
};
struct G4CFS { char *p; int w; char lom_gap_0[4]; int h; char lom_gap_1[4]; int pitch; };
struct G4CGl { int a0, a1, a2, a3, a4, a5; unsigned char b0, b1, b2, b3; };
struct G4CFnt {
    G4CFS *s; int adv; int h; int sp; G4CGl g[256];
    int f47ee90(char *str, int lim);
    int f47edc0(int x, int y, char *str);
    void f47eb90(unsigned c, int x, int y) __asm__("__ZN10D3Bb47eb9018sprite_bbox_47eb90Ejii");
};
struct G4CR { int l, t, r, b; };
struct G4CDr { void f494e60(G4CR r, unsigned a) __asm__("__lom_abi_874d79de90"); void f494a50(int a, int b, int c, int d, unsigned e) __asm__("__ZN4E2Ln8line_xorEiiiij"); };
struct G4CRL {
    int n; int p4, p8, pc; G4CR *r;
    void f477910(G4CDr *d, unsigned a);
};
struct G4CS5 { int v[5]; };
struct G4CRs { int f47b920(unsigned m, int x, int y) __asm__("__ZN10D3Ui47b92020mouse_capture_47b920Eiii"); };
struct G4CRn { int f47b6d0(); int f47b7b0(int k); int f47b570(unsigned m, int x, int y); };
struct G4CWh { void *h; int f4c9810() __asm__("__ZN5G9Dlg7f4c9810Ev"); };
extern int g_5d2ca0;
extern int g_5ae9b4;
extern unsigned g_5a7c74, g_5a7c78;
struct G4CRcv { int id, a, b, n, e, f, g, h, i; char data[0xc8]; unsigned char fl; char pad[0xf8 - 0xed]; };
