#pragma once

struct __attribute__((aligned(8))) EngUnit {
    char p00[0x28];
    char lom_gap_0[40]; int real_id;             
    char lom_gap_1[4]; char p2c[4];
    char lom_gap_2[4]; unsigned flags;          
    char lom_gap_3[4]; char p34[0x54 - 0x34];
    char lom_gap_4[32]; int eff_move;            
    char lom_gap_5[4]; char p58[0xe8 - 0x58];
    char lom_gap_6[128]; unsigned flags2;         
    char lom_gap_7[4]; char pec[0x538 - 0xec];
    char lom_gap_8[628]; int v538;                
    char lom_gap_9[4]; int v53c;                
    int v540;                
    char p544[0x5b8 - 0x544];
    char lom_gap_10[64]; int orig_owner;          
    char p5bc[0x5c8 - 0x5bc];
    signed char tortured;    
};
