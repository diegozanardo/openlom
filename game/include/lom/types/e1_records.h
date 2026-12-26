#pragma once

struct E1Tri {
    int x0, x1, x2, y0, y1, y2, a, b, sx, sy;
};

struct E1Rect {
    int l, t, r, b;
};

struct E1Msg {
    int hwnd, message, wParam, lParam, time, x, y;
};

struct E1P2 {
    int a, b;
};
