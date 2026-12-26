#pragma once

struct G1DArmyPair {
    ArmyC a; ArmyC  b;
    int u[15];
    char lom_gap_0[4]; int v[15];
    int w0; int  w1; int  w2;
    G1DArmyPair();
    ~G1DArmyPair();
    int f42f3c0(int, int, unsigned *);
    int f42f430(int, int, int);
    int f42f480(int, int, int *);
    ArmyC *f42f630(int, int, int, int *, ArmyC *, int);
};
