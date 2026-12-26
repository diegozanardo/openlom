#pragma once
 
#include "../../include/lom/types/g1_records.h"
#pragma pack(push, 1)
#include "../../include/lom/types/g1apkt.h"
#pragma pack(pop)



struct G1ASlot {
    int w0;
    int w4;
    int w8;
    char pc[0x24 - 0xc];
    unsigned f24;
    char p28[0x4c - 0x28];
    G1ARec *f521e00();
    __int64 f522080(G1ARec *, int, int);
};
