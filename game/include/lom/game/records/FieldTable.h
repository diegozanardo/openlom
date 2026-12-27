struct FieldTable {
    const PairEntry *entries;
    int count;
    int push_idx(GameScript *vm, int idx, void *base);    
    int pop_idx(GameScript *vm, int idx, void *base);     
};
