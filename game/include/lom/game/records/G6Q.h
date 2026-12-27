struct G6Q {
    G6Pl *p;
    int pad[3];
    G6El e[0x100];
    int fl;
    ~G6Q();
};
