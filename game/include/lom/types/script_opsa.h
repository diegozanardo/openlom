#pragma once

struct OpsaResBuf { int n; int v[5]; };

struct OpsaK3 {
    virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0; virtual void s3() = 0;
    virtual void s4() = 0; virtual void s5() = 0; virtual void s6() = 0; virtual void s7() = 0;
    virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0; virtual void s11() = 0;
    virtual void s12() = 0; virtual void s13() = 0; virtual void s14() = 0; virtual void s15() = 0;
    virtual int resource_delta(int *b) = 0;
};

struct OpsaDel { ~OpsaDel(); virtual void scalar_dtor_slot(unsigned); };
