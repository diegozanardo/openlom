#pragma once

struct Entity;

struct G1BT {
    int combat_unit_blocked_flags_407d50() __asm__("__ZN4G1BT32combat_unit_blocked_flags_407d50Ev");
    int combat_neighbour_cell_409f70(int, int, int, int *, Entity **) __asm__("__ZN4G1BT28combat_neighbour_cell_409f70EiiiPiS0_");
};
