struct G7Rd {
    lom_iptr h;
    char p04[4];
    unsigned char *buf;
    char p0c[8];
    G7Rd(const char *name, int a, int b, int c, int d);
    ~G7Rd();
};
