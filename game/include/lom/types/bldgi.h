#pragma once

struct BldgI {
    void init();  
};

struct BldgJ {
    BldgJ *init();  
};

struct BldgPr {
    unsigned char base_Entity[76];
    unsigned char pad04c[10];
    short f56;
    void promote();  
};
