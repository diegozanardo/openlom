#pragma once
struct EngRegistry {
    void *lookup_unit(int id, int kind) __asm__("__ZN9GameState11lookup_armyEii");                  
    struct EngKind7 *lookup_kind7(int id, int kind) __asm__("__ZN9GameState11lookup_bldgEii");      
    struct EngKind3 *lookup_kind3(int id, int kind) __asm__("__ZN9GameState11lookup_cityEii");      
    void *find(int id, int kind) __asm__("__ZN9GameState4findEii");                         
};
