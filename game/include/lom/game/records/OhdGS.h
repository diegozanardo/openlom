struct OhdGS {
    unsigned char pad000[18464];
    char lom_gap_0[11128]; Entity *special_city;   
    unsigned char pad4824[4];
    Entity *special_bldg;   
    Map map;   
    EngPlayerRec players[16];   
    char p_players_end[2080];   
    char lom_gap_1[460]; int selected;   

    void f50d3e0(int a1, int a2, int a3);
    void make(int a1, int a2, int a3);   
};
