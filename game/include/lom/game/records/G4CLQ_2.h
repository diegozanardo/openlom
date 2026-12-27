struct G4CLQ {
    void *ev;   
    int b;   
    unsigned char q1[24];   
    unsigned char q2[24];   
    char cs1[24];   
    char cs2[24];   
    int f68;   
    char cs3[24];   
    int on;   
    unsigned char pad088[112];

    int f47be80(void *a1);
    int f47bfb0(void *a1);
    void f47bfe0(int *a1);
    void f47c040(int *a1);
    void f47c280(void *a1);
    void f47c350();
    void f47c370(void *a1);
    G5MapMv * f4c6fc0();
};
