#pragma once

#include "../lp64.h"

struct ScriptDictEntry;

struct ScriptFrame { ScriptDictEntry *arr; int cnt, a, b; };
struct NameEnt { char *name; lom_iptr val; };
