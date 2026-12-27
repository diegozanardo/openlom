struct OhcGS {
    unsigned char pad000[18464];
    char lom_gap_0[11128]; Entity *special_city;   
    unsigned char pad4824[4];
    Entity *special_bldg;   
    Map map;   
    EngPlayerRec players[16];   
    char p_players_end[2080];   
    char lom_gap_1[460]; int selected;   

    void f4f00b0(int a1);
    void f(int a1);
};
