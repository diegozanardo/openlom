#pragma once

struct Cls9Tri {
#ifdef __LP64__
    int f0; void *f4; int f8; void *fc; int f10; void *f14;
#else
    int f0, f4, f8, fc, f10, f14;
#endif
    int f18, f1c, f20, f24, f28, f2c, f30;
};
#ifdef __LP64__
static_assert(__builtin_offsetof(Cls9Tri, f4) == 8 && __builtin_offsetof(Cls9Tri, f14) == 40 && __builtin_offsetof(Cls9Tri, f1c) == 52, "Cls9Tri");
#endif
