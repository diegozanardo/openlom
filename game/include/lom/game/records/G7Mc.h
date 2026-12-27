struct G7Mc {
    char p0[0x1c];
    char lom_gap_0[12]; EntityTable tbl;
    char lom_table_tail[32];
    char p1[0x64 - 0x1c -  LOM_VIEW_map_map_engine_2840 ];
    char lom_gap_1[16]; G7Ent8 *ents;
    int n;
    void f4aac90();
};
