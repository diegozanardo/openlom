struct OgGS {
    unsigned char pad000[18464];
    char lom_gap_0[11128]; Entity *special_city;   
    unsigned char pad4824[4];
    Entity *special_bldg;   
    Map map;   
    EngPlayerRec players[16];   
    char p_players_end[2080];   
    char lom_gap_1[460]; int selected;   

    void f41c490(int a1, int a2, int a3, int a4);
    void f41ca40(int a1, int a2, int a3, int a4, int a5);
    void f41e1b0(int a1, int a2);
    void f41e200(int a1, int a2);
    int f41e7f0(int a1);
    void f41ea40(int a1);
    void f41eb70(int a1, int a2);
    void f4223b0(int a1, int a2);
    void f440c00(int a1, int a2, int a3, int a4);
    void f44ecf0(int a1, int a2, int a3, int a4);
    void f44f1c0(int a1, int a2, int a3, Entity *a4, int a5);
    void f44f230(int a1, int a2, int a3);
    void f44f2a0(int a1, lom_iptr a2, int a3, int a4, int a5);
    void f44f4a0(Entity *a1);
    void f4511f0(int a1, int a2, int a3, int a4, int a5);
    void f451dc0(int a1, int a2, int a3);
};
