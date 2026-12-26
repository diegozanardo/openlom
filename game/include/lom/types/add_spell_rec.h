#pragma once
#include "script_value.h"

#ifdef __LP64__
#define ASR_SLOT(n) int n; int n##_hi
#else
#define ASR_SLOT(n) int n
#endif

struct AddSpellRec {
    ASR_SLOT(f0); ASR_SLOT(f4); ASR_SLOT(f8); ASR_SLOT(fc); ASR_SLOT(f10);
    char *f14;
    ASR_SLOT(f18); ASR_SLOT(f1c); ASR_SLOT(f20); ASR_SLOT(f24); ASR_SLOT(f28);
    int f2c, f30, f34, f38, f3c, f40, f44, f48;
    ScriptValue sv[11];
    int fa4, fa8;
};
#undef ASR_SLOT

#ifdef __LP64__
static_assert(__builtin_offsetof(AddSpellRec, f4) == 8 && __builtin_offsetof(AddSpellRec, f8) == 16 && __builtin_offsetof(AddSpellRec, fc) == 24 && __builtin_offsetof(AddSpellRec, f10) == 32 && __builtin_offsetof(AddSpellRec, f14) == 40 && __builtin_offsetof(AddSpellRec, f18) == 48 && __builtin_offsetof(AddSpellRec, f1c) == 56 && __builtin_offsetof(AddSpellRec, f20) == 64 && __builtin_offsetof(AddSpellRec, f24) == 72 && __builtin_offsetof(AddSpellRec, f28) == 80, "AddSpellRec slots");
static_assert(__builtin_offsetof(AddSpellRec, f2c) == 88 && __builtin_offsetof(AddSpellRec, f30) == 92 && __builtin_offsetof(AddSpellRec, f34) == 96 && __builtin_offsetof(AddSpellRec, f38) == 100 && __builtin_offsetof(AddSpellRec, f3c) == 104 && __builtin_offsetof(AddSpellRec, f40) == 108 && __builtin_offsetof(AddSpellRec, f44) == 112 && __builtin_offsetof(AddSpellRec, f48) == 116, "AddSpellRec ints");
static_assert(__builtin_offsetof(AddSpellRec, sv) == 120 && sizeof(ScriptValue) == 16 && __builtin_offsetof(AddSpellRec, fa4) == 296 && __builtin_offsetof(AddSpellRec, fa8) == 300 && sizeof(AddSpellRec) == 304, "AddSpellRec tail");
#else
static_assert(__builtin_offsetof(AddSpellRec, f14) == 0x14 && __builtin_offsetof(AddSpellRec, f48) == 0x48 && __builtin_offsetof(AddSpellRec, sv) == 0x4c && __builtin_offsetof(AddSpellRec, fa4) == 0xa4 && sizeof(AddSpellRec) == 0xac, "AddSpellRec");
#endif
