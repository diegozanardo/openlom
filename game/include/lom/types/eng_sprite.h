#pragma once

struct __attribute__((aligned(8))) C3SpriteEnt { int a; int b; void *f8; };

struct EngSprite {
    char pad0[0x30];
    char lom_gap_0[48]; unsigned flags;                  
    char lom_gap_1[4]; char pad1[0x4c - 0x30 - 4];
    char lom_gap_2[24]; signed char b4c;                 
    unsigned char b4d;               
    short cnt;                       
    C3SpriteEnt *ents;               
    char pad2[4];
    void *f58;                         
};
