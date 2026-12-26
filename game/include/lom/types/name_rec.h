#pragma once

struct NameRec {
    int id;                      
    char *name;                  
    NameRec *left;               
    NameRec *right;              
    ScriptDict *cache_dict;      
    int cache_index;             
};

struct AllocNode {
    void *block;
    AllocNode *next;
};

struct PairEntry { int a; int b; };
