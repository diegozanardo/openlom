#pragma once
struct W4a4SpEnt {
    int a; unsigned b; W4a4Vt *c;
    ~W4a4SpEnt() __asm__("__lom_thisret___ZN8G3CHold813release_obj_8Ev");
    static void operator delete[](void *p) { if (p) script_dbg_free(p, script_dbg_file, 0x3f6, 0); }
};
