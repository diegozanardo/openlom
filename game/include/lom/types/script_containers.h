#pragma once

#include "script_value.h"

struct ScriptDictEntry {
    ScriptValue key;       
    ScriptValue value;
};

struct ScriptDict {
    ScriptDictEntry *entries;    
    int count;                   
    int min_key;
    int max_key;
};

struct ScriptProc {
    ScriptValue *items;          
    int count;
    int hits;                    
    int ms;                      
};

struct ScriptArray {
    ScriptValue *items;
    int count;
    int unk_08;
    int unk_0c;
};
