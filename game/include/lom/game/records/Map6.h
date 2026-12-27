#pragma once
struct Map6 {
    int loc_index(int x, int y) __asm__("__ZN3Map9loc_indexEii");
    int loc_find_id_of_class(int loc, int cls) __asm__("__ZN3Map20loc_find_id_of_classEii");
    int insert_entity(void *e, int loc) __asm__("__ZN3Map13insert_entityEP6Entityi");
};
