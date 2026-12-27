struct S12Tab {
    int f0;
    int n;
    int cap;
    S12TabEnt *ents;
    int pad10;
    char lom_gap_0[4]; int lim;
    int go(int val, int idx, S12Vec8 *v);
};
