#pragma once

struct ChainNode {
    char p[0x18];
    int refs;
    char q[0x24 - 0x1c];
    ChainNode *next;
};
