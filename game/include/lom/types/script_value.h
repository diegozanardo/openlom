#pragma once

struct ScriptValue {
    unsigned tag;
    union { int i; unsigned u; float f; void *p; char *s; };
};
