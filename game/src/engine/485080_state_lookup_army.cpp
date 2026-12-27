#include "../../include/lom/unit.h"
#include "../../include/lom/game/core/engine.h"
#include "../../include/lom/lp64.h"
struct TSpriteSlot {                             
    int a, b;
    Entity *army;                                
};

struct TSprite : Entity {                        
    char lom_gap_0[4]; short s4c;
    short slot_count;                            
    TSpriteSlot *slots;                          
    int f54;
    Entity *garrison;                            
    int saved_owner;                             
};

extern Entity *g_army_first;                     
extern Entity g_army_a1;                        
extern Entity g_army_a2;                        
extern Entity g_army_a3;                        
extern Entity g_army_a4;                        
extern Entity g_army_a5;                        
extern Entity g_army_a6;                        
extern Entity g_army_a7;                        
extern Entity g_army_a8;                        
extern Entity g_army_a9;                        
extern Entity g_army_a10;                        
extern Entity g_army_a11;                        
Entity *GameState::lookup_army(int id, int mask)
{
    Entity *e;
    Entity *g;
    if (mask & 1) {
        e = find(id, 0);
        if (e != 0) {
            if (!(mask & 0x40))
                e->flags &= 0xfe3fffff;
            return e;
        }
    }
    if (mask & 4) {
        e = find(id, 2);
        if (e != 0) {
            g = (Entity *)lom_cld(8, &(e->owner));
            if (g != 0 && !(mask & 0x40)) {
                lom_cst ( 8 , & ( g->owner ) , ( LOM_LINKIDX(e->get_link())) ) ;
                lom_cst(8, &(g->location),  (lom_cld(8, &(e->location))));
                lom_cst(8, &(g->id),  (lom_cld(8, &(e->id))));
                g->flags |= 0x800000;
            }
            return g;
        }
    }
    if (mask & 2) {
        e = find(id, 3);
        if (e != 0) {
            g = e->city_army;
            if (g != 0 && !(mask & 0x40)) {
                lom_cst ( 8 , & ( g->owner ) , ( LOM_LINKIDX(e->get_link())) ) ;
                lom_cst(8, &(g->location),  (lom_cld(8, &(e->location))));
                lom_cst(8, &(g->id),  (lom_cld(8, &(e->id))));
                g->flags |= 0x400000;
            }
            return g;
        }
    }
    if (mask & 8) {
        TSprite *t = (TSprite *)find(id, 1);
        if (t != 0) {
            Entity *a = t->garrison;
            if (a == 0 || selected >= 0) {
                if (mask & 0x20) {
                    int s = selected;
                    if (s >= 0 && s < t->slot_count)
                        a = t->slots[s].army;
                    int n = t->slot_count;
                    for (int i = 0; i < n; i++) {
                        if (a != 0)
                            break;
                        a = t->slots[i].army;
                    }
                }
            }
            if (a != 0 && !(mask & 0x40)) {
                t->saved_owner = lom_cld(8, &(a->owner));
                lom_cst(8, &(a->location),  (lom_cld(8, &(t->location))));
                lom_cst(8, &(a->id),  (lom_cld(8, &(t->id))));
                a->flags |= 0x1000000;
            }
            return a;
        }
    }
    if (mask & 0x10) {
        switch (id) {
        case -3: return g_army_first;
        case -4: return &g_army_a1;
        case -5: return &g_army_a2;
        case -6: return &g_army_a3;
        case -7: return &g_army_a4;
        case -8: return &g_army_a5;
        case -9: return &g_army_a6;
        case -10: return &g_army_a7;
        case -11: return &g_army_a8;
        case -12: return &g_army_a9;
        case -13: return &g_army_a10;
        case -14: return &g_army_a11;
        }
    }
    return 0;
}
