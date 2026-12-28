struct ArmyA : Entity {
    char lom_gap_0[4]; int unit_count;
    char lom_gap_1[4]; int cur;
    char lom_gap_2[4]; char p54[0xc4 - 0x54];
    char lom_gap_3[104]; Slot4c slots[15];
};
