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


struct __attribute__((aligned(8))) W2NetS { char p0[0x390]; char lom_gap_0[16]; int f390; int f4b7dd0() __asm__("__ZN3G8N7f4b7dd0Ev"); };
#include "../../include/lom/types/w2gm.h"
struct W2Sel {
    void f530500() __asm__("__Z10g12_530500v");
    int f52d140() __asm__("__ZN4G12Z7f52d140Ev");
    int f52d190() __asm__("__ZN5G12Z57f52d190Ev");
    int f52d110() __asm__("__ZN5G12Z47f52d110Ev");
    int f52d0e0() __asm__("__ZN5G12Z47f52d0e0Ev");
    int f52d160() __asm__("__ZN5G12Z57f52d160Ev");
    int f52d1d0() __asm__("__ZN5G12Z77f52d1d0Ev");
};
struct W2Res {
    void f504c30() __asm__("__ZN5G10Bu12paint_504c30Ev");
    void f504b80() __asm__("__ZN5G10Bt12paint_504b80Ev");
    void f5000d0() __asm__("__ZN5G10T216jmp_thunk_5000d0Ev");
    void f481800() __asm__("__ZN5G5Gs523time_reset_slots_481800Ev");
    void f4fe590() __asm__("__ZN5G10Fq10fwd_4fe590Ev");
    void f475360() __asm__("__ZN6G4CGfx7f475360Ev");
    void f47b4b0(int a) __asm__("__ZN5G4CBb7f47b4b0Ei");
    void f503040(int a) __asm__("__ZN4D1Us8ui_stateEi");
    void f500bb0() __asm__("__ZN5G10Wc12close_500bb0Ev");
    int f4ffdd0() __asm__("__ZN5G10Fd11find_4ffdd0Ev");
    int f502bd0() __asm__("__ZN4G10K13is_234_502bd0Ev");
    void f5057a0(GameScript *vm, ScriptValue v) __asm__("__ZN5G11Pa24ui_post_all_slots_5057a0EP5G11PqjPi");
    int f4fed50() __asm__("__ZN5D1Cd28cd_checkEv");
};
struct W2Sort {
    void f4ba940() __asm__("__ZN4G8Ev7f4ba940Ev");
};
struct W2Map {
    void f51bc30() __asm__("__Z7op_noopP10GameScript");
};
struct W2Net {
    void f4b45f0() __asm__("__ZN4G7Rs7f4b45f0Ev");
    void f4b64d0() __asm__("__ZN4G7Ow7f4b64d0Ev");
    int f4b7bf0() __asm__("__ZN4G8Cn7f4b7bf0Ev");
};
struct W2Unt {
    void f524260() __asm__("__Z19pool_recount_524260P7G12Pool");
};
struct W2Snd {
    void f479640() __asm__("__ZN9G4CSndObj7f479640Ev");
    void f4b4200() __asm__("__ZN4G7Nb7f4b4200Ev");
    void f478a20() __asm__("__ZN9G4CSndObj7f478a20Ev");
    void f47a7b0() __asm__("__ZN9G4CSndObj7f47a7b0Ev");
};
struct W2GS {
    void f461ec0() __asm__("__ZN8G3GWorld20sync_first_live_unitEv");
    void f4896c0() __asm__("__ZN6G5GsAP18clear_slots_4896c0Ev");
    void f484220() __asm__("__ZN5G5GsR21net_post_pkt52_484220Ev");
    void f4b2310() __asm__("__ZN5G7GsB7f4b2310Ev");
    void f484140() __asm__("__Z21net_post_pkt4c_484140v");
    void f4a19c0() __asm__("__ZN4J2Gs7f4a19c0Ev");
    void f48a080(int a) __asm__("__ZN6G5GsAU18player_mark_48a080Ei");
    int f50b9d0() __asm__("__ZN6G11Pk215pick_id2_50b9d0Ev");
    int f50b9a0() __asm__("__ZN5G11Pk14pick_id_50b9a0Ev");
    int f484e10() __asm__("__ZN5G5GsZ21get_phase_flag_484e10Ev");
    int f487b10() __asm__("?next_active_487b10@G5GsAH@@QAEXXZ");
    void f45cea0(EngKind3 *b, EngUnit *a, int c) __asm__("__lom_abi_26f332f4dd");
    int f483ba0(int a) __asm__("__ZN5G5GsF22time_phase_gate_483ba0Ei");
    void f483be0(EngUnit *u) __asm__("__ZN5G5GsG24map_remove_entity_483be0EP4G5VE");
    void f485c90(char *s) __asm__("__ZN6G5GsAD17file_load2_485c90EPc");
    void f4849a0(char *s) __asm__("__ZN5G5GsV19net_set_name_4849a0EPc");
};
struct W2Tip {
    void f473990() __asm__("__ZN5G4CUi7f473990Ev");
    void f474ad0() __asm__("__ZN5G4CUi7f474ad0Ev");
    void f472ac0() __asm__("__ZN5G4CUi7f472ac0Ev");
    void f472b10() __asm__("__ZN5G4CUi7f472b10Ev");
    void f473930() __asm__("__ZN5G4CUi7f473930Ev");
    void f4718d0(int a) __asm__("__ZN11J1Obj4718b07f4718d0Ei");
};
struct W2Mus {
    void f4b32c0() __asm__("__ZN4G7Sb7f4b32c0Ev");
};
struct W2Scr {
    void f4c97d0() __asm__("__ZN5G9Dlg7f4c97d0Ev");
};
struct W2Wrap {
    void f518580(int a) __asm__("__ZN5G11Sv13set218_518580Ei");
};
struct W2Ev {
    void f40b620(GameScript *vm, int a, int b) __asm__("__ZN8G1BListA7f40b620EPvjj");
};
struct W2Loc {
    void f4c5ef0(int w, int h) __asm__("__ZN4G9Tm7f4c5ef0Eii");
};
struct W2Bart {
    int f435440() __asm__("__ZN1S1fEv$86ae8014");
    int f435480() __asm__("__ZN9G2aBarter7f435480Ev");
    void f432360(EngUnit *a, EngUnit *b) __asm__("__ZN9G2aBarter7f432360EP7G2aUnitS1_");
};
struct W2Reg {
    int f492550() __asm__("__ZN8G6ImpArr7f492550Ev");
    int f492320(int *buf) __asm__("__ZN8G6ImpArr7f492320El");
};
struct W2Wall {
    int f4551a0(int a) __asm__("__ZN5G2rSl16spell_dir_4551a0Ei");
    void f455850(int *a, int *b, int *c, int *d, int *e) __asm__("__ZN8G3AArmy59army_get5EPiS0_S0_S0_S0_");
};
struct W2U {
    int f522870() __asm__("__ZN5G11Sc11sumc_522870Ev");
    int f426a10() __asm__("__ZN8G1CArmyC7f426a10Ev");
    int f4e7700() __asm__("__ZN4G9Pg7f4e7700Ev");
    int f4e73e0() __asm__("__ZN4G9Pg7f4e73e0Ev");
    int f51c170() __asm__("__ZN5G11Ch10chk_51c170Ev");
    int f507150() __asm__("__ZN5G11Ga25army_slot_flag4000_507150Ev");
    int f506340() __asm__("__ZN5G11Cm21army_can_merge_506340Ev");
    int f407d60() __asm__("__ZN4G1BT22army_flag_bit10_407d60Ev");
    int f4c1cf0() __asm__("__ZN5G8Ent7f4c1cf0Ev");
    int f4c37c0() __asm__("__ZN5G8Ent7f4c37c0Ev");
    void f507b00(int a) __asm__("__ZN6G11Own20set_node_bits_507b00Ei");
    void f42c260() __asm__("__Z22art_notify_army_42c260P10G1DT42c260");
    void f42c290() __asm__("__Z22art_notify_army_42c290P10G1DT42c290");
    void f4c2450() __asm__("__ZN5G8Ent7f4c2450Ev");
    int f407be0(int a) __asm__("__ZN4G1BT24army_slot_query_b_407be0Ei");
    int f407bb0(int a) __asm__("__ZN4G1BT26spells_slot_query_a_407bb0Ei");
    char *f4102e0(int *a) __asm__("__ZN8G1CArmyC7f4102e0EPi");
    int f423ff0(int a) __asm__("__ZN8G1CArmyC7f423ff0Ei");
    int f4c1c50() __asm__("__ZN5G8Ent7f4c1c50Ev");
    int f427130(int a) __asm__("__ZN8G1CArmyS7f427130Ei");
};
struct W2Ln {
    int f497e00() __asm__("__ZN4G6Tx7f497e00Ev");
    int f497940() __asm__("__ZN4G6Tx7f497940Ev");
    int f498110() __asm__("__ZN4G6Tx7f498110Ev");
    int f497dd0() __asm__("__ZN4G6Tx7f497dd0Ev");
    int f497dc0() __asm__("__ZN4G6Tx7f497dc0Ev");
};
struct W2PG {
    void f4986b0() __asm__("__ZN5G6Lst7f4986b0Ev");
};
struct W2Ar {
    void f525f80(int a) __asm__("__ZN5G12Sl7f525f80Ei");
    int f525f20() __asm__("__ZN5G12Sl7f525f20Ev");
    int f525f10() __asm__("__ZN5G12Sl7f525f10Ev");
    int f527860() __asm__("__ZN5G12Sl7f527860Ev");
    int f5278b0() __asm__("__ZN5G12Sl7f5278b0Ev");
    int f521fc0() __asm__("__ZN5G11Sq10sum_521fc0Ev");
    int f521ed0() __asm__("__ZN5G11Id10bit_521ed0Ev");
};
#include "../../include/lom/types/w2sp.h"
struct W2Gp {
    W2Gm *f4b1db0(int a) __asm__("__ZN4G7Lv7f4b1db0Ec");
};
struct W2Pl {
    int f4c0020(int *a) __asm__("__ZN4G8Tn7f4c0020EPi");
};
struct W2Dl {
    int f48d840() __asm__("__ZN4G5Ui7f48d840Ev");
};
struct W2PR {
    int f4c08c0(EngUnit *u, int i) __asm__("__ZN4G8Tn7f4c08c0Eli");
};
struct W2K7 {
    int f4498d0(EngUnit *u) __asm__("__ZN4G2rU23unit_cmd_allowed_4498d0El");
};
struct W2Mu {
    void f4b3620(char *s, int z) __asm__("__ZN4G7Pq7f4b3620EPci");
};
void __cdecl f51bc30() __asm__("__Z7op_noopP10GameScript");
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
void __cdecl f453010(EngKind3 *k, GameScript *vm, ScriptValue v) __asm__("__Z21city_mod_apply_453010P7G2dCityP6G2dTgti9lom_svpay");
extern char g_55c6f4[];
extern char g_55c478[];
extern char g_55d918[];
extern char g_55d8f0[];
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
