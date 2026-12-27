#pragma once

#ifndef LOM_MAP_LOC_X
#define LOM_MAP_LOC_X
#endif
#ifndef LOM_MAP_LOC_Y
#define LOM_MAP_LOC_Y
#endif
#ifndef LOM_MAP_LOAD_BUF_SYM
#define LOM_MAP_LOAD_BUF_SYM
#endif
#ifndef LOM_MAP_UPDATE_VIS_SYM
#define LOM_MAP_UPDATE_VIS_SYM
#endif
#ifndef LOM_MAP_4A5CB0_SYM
#define LOM_MAP_4A5CB0_SYM
#endif

struct ArmyUnit;
struct Entity;
struct EntityBase;

struct MapTable : EntityTable {
    void f4fd670() __asm__("__ZN5G10Lc15lst_each_4fd670Ev");
    void f4f7120(void *, int, int) __asm__("__ZN7TableB96load_aEPvii");
};

struct MapTm {
    void f4c5ef0(int, int) __asm__("__ZN4G9Tm7f4c5ef0Eii");
};

struct Map {
    char p00[4];
    char lom_gap_0[4]; int track_vis;
    int f08; char p0c[0x14 - 0x0c];
    int wrap;
    int *neighbours;
    MapTable table;
    float f44;
    char lom_gap_f44[4]; int f48;
    char lom_gap_f48[4]; int f4c;
    char lom_gap_f4c[4]; int f50;
    char lom_gap_f50[4];
    Cell *cells;
    int cells_count;
    char lom_gap_1[4]; int cw;
    char lom_gap_2[4]; int ch;
    Loc *locs;
    int loc_count;
    int lw;
    int lh;
    char lom_gap_3[4]; int k74; int  k78; int  k7c; int  k80; int  k84; int  k88; int  k8c; int  k90; int  k94; int  k98; int  k9c; int  ka0; int  ka4;
    char lom_gap_4[4]; char pa8[0xb0 - 0xa8];
    char lom_gap_5[8]; int view_x;
    int view_y;
    int view_w;
    int view_h;
    char pc0[0xd8 - 0xc0];
    char lom_gap_6[8]; TileDefs tiledefs;
    char pmap_tail[1520];
    MapTm tm_sub;
    char pmap_tail_b[0x83c - 0xd8 - 40 - 1520 - 1];

    float &f0c() { return *(float *)((char *)this + 16); }
    int loc_x(int l) { LOM_MAP_LOC_X return l % lw; }
    int loc_y(int l) { LOM_MAP_LOC_Y return l / lw; }
    int cell_index(int x, int y);
    int loc_index(int x, int y);
    int get_tile(int x, int y);
    int tile_flags(int loc);
    unsigned loc_flags(int loc);
    int loc_step(int loc, int dir, int mask);
    void free_arrays(int clear_table);
    int load_named(lom_iptr id);
    int load_buf(void *buf, int flag) LOM_MAP_LOAD_BUF_SYM;
    void fn_4559a0();
    void clear_entities();
    int unlink(Entity *e, int loc);
    int link_loc(EntityBase *e, int loc) __asm__("__ZN3Map8link_locEP6Entityi");
    void update_vis(int old_loc, int new_loc, Entity *e) LOM_MAP_UPDATE_VIS_SYM;
    int move_entity(Entity *e, int old_loc, int new_loc);
    int find_id(int x, int y);
    int insert_entity(EntityBase *e, int loc) __asm__("__ZN3Map13insert_entityEP6Entityi");
    int loc_find_id_of_class(int loc, int cls);
    Entity *loc_find_of_class(int loc, int cls);
    Entity *loc_first_army(int loc);
    int chebyshev(int a, int b);
    float euclid(int a, int b);
    int dist_sq(int a, int b);
    int direction(int a, int b);
    int get_flagword(unsigned *out, int loc);
    int sprites_save_map_part(void *fp);
    void notify_loc(int flag);
    int has_entity(int loc);
    int id_at(int x, int y, int skip);
    int fn_4a6490(int loc, int v);
    void fn_4a5cb0(int x, int y, int v) LOM_MAP_4A5CB0_SYM;
    float get_f2e0();
    int fn_455c60(Entity *e);
char lom_gap_7[388]; 
    int map_nearest_loc_407380(int) __asm__("__ZN6G1AM7422map_nearest_loc_407380Ei");
    int fn_4a6180(int, int) __asm__("__ZN10MapX4a61809fn_4a6180Eii");
    int f4abdc0(int, int) __asm__("__ZN5G7Map7f4abdc0Eii");
    void fn_4a90b0(int) __asm__("__ZN10MapX4a90b09fn_4a90b0Ei");
    int map_nearest_free_loc(int, int) __asm__("__ZN7M4a6f6020map_nearest_free_locEii");
    void move_entity_2(void *, int, int) __asm__("__ZN3Map11move_entityEP6Entityii");
    int f4edbb0(int) __asm__("__ZN4G9Ct7f4edbb0Ei");
    void pool_tu_4f76b0() __asm__("__ZN6Pool7614pool_tu_4f76b0Ev");
    int map_centroid_flag_406b50(int) __asm__("__ZN6G1AM6C24map_centroid_flag_406b50Ei");
    int f4a8ac0(int, int, int *, int *) __asm__("__ZN5G7Map7f4a8ac0EiiPiS0_");
    unsigned loc_index_2(int, int) __asm__("__ZN3Map9loc_indexEii");
    void tile_flags_2(unsigned) __asm__("__ZN3Map10tile_flagsEi");
    int best_slot(unsigned, void *) __asm__("__ZN4D2Bo9best_slotEjPc");
    void touch_cells2_456fe0(int, int, int) __asm__("__ZN8G3LGridB19touch_cells2_456fe0Eiii");
    void cell_mask_edit_456670(int, int, int, int) __asm__("__ZN4G3MX21cell_mask_edit_456670Eiiii");
    float map_neighbour_avg(int, int) __asm__("__ZN6G3AMap17map_neighbour_avgEii");
    void touch_cells_456e70(int, int, int) __asm__("__ZN7G3LGrid18touch_cells_456e70Eiii");
    void f4a85f0() __asm__("__ZN5G7Map7f4a85f0Ev");
    void f4a8640(short) __asm__("__ZN5G7Map7f4a8640Ei");
    void fn_4a6400(float) __asm__("__ZN7M4a64009fn_4a6400Ef");
    void f4a93f0(int, int, int, int) __asm__("__ZN5G7Map7f4a93f0Eiiii");
    void f4a8540() __asm__("__ZN5G7Map7f4a8540Ev");
    void fn_4a4be0(lom_iptr) __asm__("__ZN4MapY9fn_4a4be0El");
    void f4aaf50(int, int, int) __asm__("__ZN5G7Map7f4aaf50Eiii");
    void f4a9ad0() __asm__("__ZN5G7Map7f4a9ad0Ev");
    void f4a8580(int) __asm__("__ZN5G7Map7f4a8580Ei");
    int f4a9470() __asm__("__ZN6J2Bolt7f4a9470Ev");
    void mark_rect_468320(int, int, int, int, int, int, int) __asm__("__ZN7G3KGrid16mark_rect_468320Eiiiiiji");
    void f4a9e60(unsigned, unsigned) __asm__("__ZN5G7Map7f4a9e60Ejj");
    void map_dominant_terrain_47af50() __asm__("__ZN11D3Wld47af5027map_dominant_terrain_47af50Ev");
    int map_nearest_free_loc_2(int, unsigned) __asm__("__ZN7M4a6f6020map_nearest_free_locEii");
    void map_marks() __asm__("__ZN4E2Mk9map_marksEv");
    void f4aac90() __asm__("__ZN4G7Mc7f4aac90Ev");
    void f4a6a10(int) __asm__("__ZN5G7ZSl7f4a6a10Ei");
    int f4edc30(int, int) __asm__("__ZN4G9Ct7f4edc30Eij");
    int best_slot_2(int, void *) __asm__("__ZN4D2Bo9best_slotEjPc");
    void fn_454200(int, int, int) __asm__("__ZN7M4542009fn_454200Eiii");
    int map_loc_blocked(int) __asm__("__ZN7M4a83b015map_loc_blockedEi");
    void get_flagword_2(unsigned *, int) __asm__("__ZN3Map12get_flagwordEPji");
    int go(int, int) __asm__("__ZN5G1AM72goEij");
    int army_nearest_loc_4072f0(Entity *) __asm__("__ZN6G1AM7323army_nearest_loc_4072f0EP6Entity");
    int army_nearest_loc_4072f0_2(void *) __asm__("__ZN6G1AM7323army_nearest_loc_4072f0EP6Entity");
    int combat_neighbour_cell_409f70(int, int, int, int *, int *) __asm__("__ZN4G1BT28combat_neighbour_cell_409f70EiiiPiS0_");
    ArmyUnit *loc_find_of_class_2(int, int) __asm__("__ZN3Map17loc_find_of_classEii");
    int tile_search_4ede30(int, int) __asm__("__ZN4D4Ct18tile_search_4ede30Eij");
    int ct_ring(int, int, int) __asm__("__ZN4E2Rg7ct_ringEiji");
    void insert_entity_2(void *, int) __asm__("__ZN3Map13insert_entityEP6Entityi");
    void f4c10e0() __asm__("__ZN4G8Tn7f4c10e0Ev");
    void f52c720(int) __asm__("__ZN4G12Z7f52c720Ei");
    void f4bbf80(int, int, int) __asm__("__ZN4G8Tn7f4bbf80Eiii");
    void f40b5e0() __asm__("__ZN8G1BListA7f40b5e0Ev");
    void f40c040() __asm__("__ZN8G1BListB7f40c040Ev");
    void f40cb00() __asm__("__ZN8G1BListC7f40cb00Ev");
    void f40e220() __asm__("__ZN8G1CListA7f40e220Ev");
    void f40f430() __asm__("__ZN8G1CListC7f40f430Ev");
    void f52b260() __asm__("__ZN5G12LC7f52b260Ev");
    void f4ef2e0() __asm__("__ZN4G9Nl7f4ef2e0Ev");
    void f4c5c00() __asm__("__ZN4G9Tm7f4c5c00Ev");
    void time_place_unit_481020(Entity *) __asm__("__ZN10D3Pl48102022time_place_unit_481020EP11D3Ent481020");
    void f4a52e0(void *, int) __asm__("__ZN5G7Map7f4a52e0EPii");
    void fn_4a4be0_2(char *) __asm__("__ZN4MapY9fn_4a4be0El");
    int f4aba20(int, int) __asm__("__ZN5G7Map7f4aba20Eii");
    float __ZN1S1fEii$eabe2646(int, int) __asm__("__ZN1S1fEii$eabe2646");
    int f4edca0(int, int, int) __asm__("__ZN4G9Ct7f4edca0Eiii");
    void f4c8f90() __asm__("__ZN4G9Fl7f4c8f90Ev");
    void f4bd5b0(int) __asm__("__ZN4G8Tn7f4bd5b0Ei");
    void fn_4a4be0_3(void *) __asm__("__ZN4MapY9fn_4a4be0El");
    void tn_find_slot_4bbb70(int *, int *) __asm__("__ZN10E2Tn4bbb7019tn_find_slot_4bbb70EPiS0_");
    int f524340(int, int) __asm__("__ZN7G12Pool7f524340Eii");
    void nop_5047d0(const char *) __asm__("__ZN4G10N10nop_5047d0Ei");
    int f4abe50(int, int) __asm__("__ZN5G7Map7f4abe50Eii");
    int map_adjacent(int, int) __asm__("__ZN4MapD12map_adjacentEii");
    int map_in_view(int) __asm__("__ZN5MapB411map_in_viewEi");
    int f4a55d0(int, int) __asm__("__ZN4MapT7f4a55d0Eii");
    void fn_4a59d0(int, int, float) __asm__("__ZN7M4a59d09fn_4a59d0Eiif");
    void fn_4a6600(void *, int, int) __asm__("__ZN4MapV9fn_4a6600EPfii");
    void core_helper_4a9220(int, int, int, int) __asm__("__ZN5Mp4a918core_helper_4a9220Eiiii");
    void tsprite_mask_flags(int, int) __asm__("__ZN5MapB618tsprite_mask_flagsEij");
    int los_check_532820(int, float, int, float, float) __asm__("__ZN4E4Ls16los_check_532820Eififf");
    float cls9_helper_4a64d0(float, float) __asm__("__ZN4Self18cls9_helper_4a64d0Eff");
    void army_helper_457b00() __asm__("__ZN7T457b0018army_helper_457b00Ev");
    void unlink_2(Entity *, int) __asm__("__ZN3Map6unlinkEP6Entityi");
    void map_get_loc_flags_xy(unsigned *, int, int) __asm__("__ZN5MapB520map_get_loc_flags_xyEPjii");
    void fn_4a6600_2(float *, int, int) __asm__("__ZN4MapV9fn_4a6600EPfii");
    void fn_4a6700(float *, int, int, void *) __asm__("__ZN4MapW9fn_4a6700EPfiiPv");
    int map_edge_step(int, int) __asm__("__ZN5MapB213map_edge_stepEii");
    int core_helper_4b1410(int) __asm__("__ZN7T4b141018core_helper_4b1410Ei");
    int best_slot_3(int, Entity *) __asm__("__ZN4D2Bo9best_slotEjPc");
    void fn_4a6700_2(void *, int, int, void *) __asm__("__ZN4MapW9fn_4a6700EPfiiPv");
    int map_nearest_free_loc_3() __asm__("__ZN7M4a6f6020map_nearest_free_locEii");
    int army_tu_4131a0() __asm__("__ZN5MapQL14army_tu_4131a0Eijii");
    void tile_flags_3(int) __asm__("__ZN3Map10tile_flagsEi");
    int insert_obj(void *, int) __asm__("__ZN3Map13insert_entityEP6Entityi");
    int move_obj(void *, int, int) __asm__("__ZN3Map11move_entityEP6Entityii");
    int unlink_obj(void *, int) __asm__("__ZN3Map6unlinkEP6Entityi");
    float f4a5210_call(int, int) __asm__("__ZN1S1fEii$eabe2646");
    unsigned f4a4c50(int) __asm__("__ZN3Map9loc_flagsEi");
    int f4a8300(int, int) __asm__("__ZN3Map20loc_find_id_of_classEii");
};

#ifdef __LP64__
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Winvalid-offsetof"
static_assert(__builtin_offsetof(Map, f08) == 12, "");
static_assert(__builtin_offsetof(Map, table) == 40, "");
static_assert(__builtin_offsetof(Map, lw) == 196, "");
static_assert(__builtin_offsetof(Map, lh) == 200, "");
static_assert(__builtin_offsetof(Map, tm_sub) == 1920, "");
#pragma clang diagnostic pop
#endif
