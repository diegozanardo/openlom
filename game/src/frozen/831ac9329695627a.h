#pragma once
extern char g_55b14c[];
extern char g_55b130[];
Entity *__cdecl f47cc00(int a1, int a2, int a3, int a4, int a5, float a6, float a7);
struct LfGS : GameState {
    void f43c480(int a, int b, int *p) __asm__("__lom_abi_562d3163f7");
};
extern int g_579088;
extern char g_556580[];
struct LfJ {
    int f0; char lom_gap_0[4]; int  f4;
    ScriptValue sv8;
    int f10; char lom_gap_1[4]; int  f14; char lom_gap_2[4]; int  f18;
    ScriptValue sv1c;
    short s24; short  s26;
    int f28; int  f2c; int  f30;
    ScriptValue sv34;
    int f3c; int  f40; int  f44; int  f48; int  f4c; int  f50; int  f54;
    LfJ *init() __asm__("__ZN5BldgJ14bldg_tu_43be40Ev");
    LfJ() { init(); }
    ~LfJ() { g_579088 -= 0x58; }
};
struct LfM {
    int f43c390(LfJ *j, int n) __asm__("__ZN5Add5814bldg_tu_43c390EPK6Rec58ti");
};
struct LfVM : GameScript {
    int f43d6f0(const char *s) __asm__("__ZN4Self17bldg_clear_43d6f0El");
};
