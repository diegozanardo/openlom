struct __attribute__((aligned(8))) FieldTable {
    void * entries;
    int count;
    int pop_idx(GameScript *vm, int idx, void *base);  
    int push_idx(GameScript *vm, int idx, void *base);  
    FieldTable();
};
