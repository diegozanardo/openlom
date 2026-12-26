#pragma once

struct S12Vec8 {
    int a[8];
};

struct S12TabEnt {
    int *data;
    int count;
    int idx;
    S12Vec8 v;
};
