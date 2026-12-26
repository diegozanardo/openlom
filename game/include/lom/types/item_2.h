#pragma once

struct Item_2 {
    short n;
    short p2;
    char f4;
    char u;
    void f432c70(int *a, int *b, int *c, int *d);
    int f434680(void * bt, int a);
    int f432d40(char ty, int b, int c, int d);
};

struct Barter {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    char f1c;
    char f1d;
    char f1e;
    char f1f;
    int f20;
    int f24;
    Item_2 it[14];
    int f4321d0(int a);
    int f432200(int a);
    int f432230(int a);
    int f432260(int a);
    int f4322b0(int a);
    int f432310(int a, int b);
    int f432430(int a);
    int f4339d0(int unused, int a);
    int f434920(int a, int b);
    int f435440();
    void f435960(GameScript *vm, int pid, unsigned tag, lom_svpay payload);
    void f435b70(GameScript *vm, int pid, unsigned tag, lom_svpay payload);
    void f435890(GameScript *vm, int pid, unsigned tag, lom_svpay payload);
    int f435670(int pid, int packed);
    int f435e80(int pid, int packed);
    int f435770(int pid, int packed);
    void f435a10(GameScript *vm, int pid, unsigned tag, lom_svpay payload);
    void f435ac0(GameScript *vm, int pid, unsigned tag, lom_svpay payload);
    void f435c70(GameScript *vm, int pid, unsigned tag, lom_svpay payload);
    void f435d20(GameScript *vm, int pid, unsigned tag, lom_svpay payload);
    void f435dd0(GameScript *vm, int pid, unsigned tag, lom_svpay payload);
    int f435480();
    int f432360(void *s, void *t);
};
