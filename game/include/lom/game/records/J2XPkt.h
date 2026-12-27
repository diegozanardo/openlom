struct J2XPkt {
    char h00[4];
    char t04;
    char h05[0x15 - 5];
    char kind;
    unsigned char who;
    short c;
    int off;
    int len;
    int pct;
    char out[0x108 - 0x25];
    void f48cc70(int kind);
};
