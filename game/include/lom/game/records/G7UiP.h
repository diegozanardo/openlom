struct __attribute__((aligned(8))) G7UiP {
    G7UiM m;
    int x; int  y;
    G7UiP() { x = 0; y = 0; }
};
struct G7Ui4 {
    int w0; int  w4;
    G7UiM a;
    G7UiP b;
    char pad[0x18];
    G7UiM c;
    G7UiP d;
    char tail[0x18];
    G7Ui4();
    ~G7Ui4();
};
