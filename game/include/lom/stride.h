#ifndef LOM_STRIDE_H
#define LOM_STRIDE_H
#ifdef __LP64__
#define LOM_BOLT_BYTES 96
#define LOM_IMGREC_BYTES 0x130
#define LOM_TSPRITE_BYTES 16
#define LOM_WINREC_BYTES 0xe0
struct LomImgRec {
    char p0[296];
    int img;
    int kind;
};
typedef char lom_imgrec_size[sizeof(LomImgRec) == LOM_IMGREC_BYTES ? 1 : -1];
#endif
#endif
