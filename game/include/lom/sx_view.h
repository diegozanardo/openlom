#ifndef LOM_SX_VIEW_H
#define LOM_SX_VIEW_H
#include "lp64.h"
#ifdef LOM_VIEWS
struct GsFile {
    void *fp;
    char *name;
};
struct SxSv {
    unsigned tag;
    void *p;
};
struct SxView {
    GsFile files[10];
    void *stack;
    int sp; int  stack_limit;
    void *dict_stack;
    int dict_top; int  dict_capacity; int  unk_68; int  exit_flag; int  quit_flag;
    void *name_root;
    int name_next; int  name_capacity;
    void *names; void  *alloc_list;
    int unk_88; int  percent_comment; int  error_code;
    SxSv cur_token; SxSv  undef_name;
    int error_aux;
    SxSv trace[100];
    int trace_aux[100];
    int trace_index;
    char path_55c[0x104];
    char path_660[0x104];
    char path_764[0x104];
    void *file_868;
    int f86c;
    void *f870;
    void *f874;
    int f878; int  f87c;
    char error_source_file[0x104];
    char error_description[0xc8];
    int error_line; int  error_column; int  unk_a54;
    SxSv error_operator;
    int unk_a60;
    lom_iptr unk_a64;
    int tab_width; int  fa6c;
    void *fa70; void  *fa74;
    int cnt; int  string_bytes; int  dict_bytes; int  array_bytes;
    int a88; int  a8c;
    int name_bytes;
    int a94; int  a98;
    int alloc_bytes;
    char unk_aa0[4];
    char tail[0xac0 - 0xaa4];
};
#endif
#endif
