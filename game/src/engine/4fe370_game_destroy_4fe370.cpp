#include "../../include/lom/unit.h"
#include "../../include/lom/game/interface/window_input.h"
#include "../../include/lom/direct.h"
struct D5Node {
    virtual void *v0(int fl);
    char p04[0x3c - 4];
    char lom_gap_0[56]; D5Node *next;
};
extern D5Node *g_58340c;
extern D5Node *g_5836f4;
extern char g_573448[];
extern char g_57343c[];
extern int g_584c14;
struct D5Emb {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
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
    virtual void v16();
    virtual void v17();
    virtual void v18();
};
struct D5Sub {
    void f4c4bb0() __asm__("__ZN4G9Rb7f4c4bb0Ev");
    void f4b64d0() __asm__("__ZN4G7Ow7f4b64d0Ev");
    void f47fd20() __asm__("__ZN4G5Gm22game_reset_subs_47fd20Ev");
    void f491b00() __asm__("__ZN8G6ImpArr7f491b00Ev");
    void f531030() __asm__("__ZN4D2Sk9smk_closeEv");
    void f478410() __asm__("__ZN9G4CSndObj7f478410Ev");
    void f4c9900() __asm__("__ZN5G9Dlg7f4c9900Ev");
    void f495590() __asm__("__ZN4G6Pl7f495590Ev");
};
struct __attribute__((aligned(8))) D5Vm {
    char p00[0x6c];
    char lom_gap_0[88]; int exit_flag;
    int quit_flag;
    char lom_gap_1[4]; char p74[0x90 - 0x74];
    char lom_gap_2[12]; int err;
};
struct D5Game {
    void f49aae0() __asm__("__ZN4G6Gm7f49aae0Ev");
    void f475370() __asm__("__ZN6G4CGfx7f475370Ev");
    void f5050d0() __asm__("__ZN5G10Fr11free_5050d0Ev");
    void f4feaf0() __asm__("__ZN5G10Vf12vfree_4feaf0Ev");
    void game_destroy_4fe370();
};
extern "C" void __stdcall f539eb0(void *, int, int, void (__cdecl *)());
extern "C" void __stdcall f5338d0(int);
void __cdecl f48d670() __asm__("__ZN4G5UiD1Ev");
#define D5F(T, off) ((T)((char *)this + (off)))
#define D5I(off) (*(int *)((char *)this + (off)))
void D5Game::game_destroy_4fe370()
{
    D5Vm *vm;
    D5Node *n;
    char *a = *(char **)((char *)this + (154736));
    if (a) {
#ifdef __LP64__
        script_dbg_free(lom_vec_destroy(a, (void (*)(void *))f48d670), script_dbg_file, 0x3f6, 0);
#else
        f539eb0(a, 0x80, lom_vec_count(a), f48d670);
        if ((char *)lom_vec_base(a) != 0)
            script_dbg_free((char *)lom_vec_base(a), script_dbg_file, 0x3f6, 0);
#endif
    }
    D5F(D5Sub *, 324072)->f4c4bb0();
    D5F(D5Sub *, 324288)->f4b64d0();
    D5F(D5Sub *, 154920)->f47fd20();
    D5F(D5Sub *, 144320)->f491b00();
    while ((n = g_58340c) != 0) {
        g_58340c = n->next;
        if (n)
            n->v0(1);
    }
    g_58340c = 0;
    n = g_5836f4;
    while (n != 0) {
        g_5836f4 = n->next;
        void *r;
        if (n)
            r = n->v0(0);
        else
            r = 0;
        n = g_5836f4;
        if (r) {
            script_dbg_free(r, script_dbg_file, 0x3eb, 0);
            n = g_5836f4;
        }
    }
    g_5836f4 = 0;
    f49aae0();
    D5F(D5Emb *, 12000)->v18();
    D5F(D5Sub *, 8112)->f531030();
    D5F(D5Sub *, 2592)->f478410();
    f475370();
    D5F(D5Sub *, 848)->f4c9900();
    vm = *(D5Vm **)((char *)this + (144400));
    if (vm) {
        vm->err = 0x16;
        vm->quit_flag = 1;
        vm->exit_flag = 1;
    }
    D5F(D5Sub *, 144336)->f495590();
    if (lom_cld(8, &(D5I(1992))))
        script_dbg_free((void *) ( lom_cld ( 8 , &D5I(1992 ) )), script_dbg_file, 0x3f6, 0);
    lom_cst(8, &((*(int *)((char *)this + (1992)))),  (0));
    f5050d0();
    f4feaf0();
    if (g_584c14 != 0) {
        if (D5I(16) == 0) {
            f5338d0(D5I(340));
            f5338d0(D5I(344));
            f5338d0(D5I(332));
            f5338d0(D5I(336));
        } else {
            f5338d0(D5I(328));
            f5338d0(D5I(340));
            f5338d0(D5I(344));
            f5338d0(D5I(332));
            f5338d0(D5I(336));
        }
    }
    OutputDebugStringA(g_573448);
    DeleteFileA(g_57343c);
}
