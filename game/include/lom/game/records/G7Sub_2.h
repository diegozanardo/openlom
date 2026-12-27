struct G7Sub {
    unsigned char pad000[8];
    ItY **items;   
    unsigned char pad00c[4];
    int count;   
    unsigned char pad014[16];
    int first;   

    void f4f6c60(void *a1);
    void f4f73e0(void *a1, int a2);
    void f4f7c50(void *a1);
    void f4f9c00(void *a1);
    int go(void *a1);
};
