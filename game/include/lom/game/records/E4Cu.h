struct __attribute__((aligned(8))) E4Cu {
    char p00000[0x232a4];
    char lom_gap_0[1428]; int sel;
    char p232a8[0x23590 - 0x232a8];
    int kinds[1];
    char p23594[0x252e4 - 0x23594];
    int prev;
    char p252e8[0x2531c - 0x252e8];
    char lom_gap_1[16]; E4Ui ui;
    char p2531d[0x25644 - 0x2531d];
    char lom_gap_2[320]; E4Gs gs;
    char p25645[0x29e70 - 0x25645];
    char lom_gap_3[11140]; E4Mp mp;
    char p29e71[0x29e8c - 0x29e71];
    char lom_gap_4[12]; E4Tb tb;
    void f5041a0(int a, int b);
};
