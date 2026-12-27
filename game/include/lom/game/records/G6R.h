struct G6R {
    int l, t, r, b;
    G6R() { g_583650 += 0x10; b = 0; r = 0; t = 0; l = 0; }
    G6R(int l_, int t_, int r_, int b_) { g_583650 += 0x10; l = l_; t = t_; r = r_; b = b_; }
    G6R(const G6R &o) { g_583650 += 0x10; l = o.l; t = o.t; r = o.r; b = o.b; }
    ~G6R() { g_583650 -= 0x10; }
};
