struct __attribute__((aligned(8))) Sp60 {
    unsigned char base_Entity[76];
    char lom_gap_0[76]; int f4c;
    char lom_gap_1[4]; int cur;
    char lom_gap_2[4]; unsigned char pad54[112];
    char lom_gap_3[8]; unsigned char slots[1140];
    int write(void *fp);  
    int read(void *fp);  
    void f4fd4b0(int *);
    Sp60();
};
