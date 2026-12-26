#pragma once

struct W3a2SndVt {
    void *p[9];
    int (__stdcall *get_flags)(void *self, unsigned *flags);
};

struct W3a2SndObj { W3a2SndVt *vt; };
