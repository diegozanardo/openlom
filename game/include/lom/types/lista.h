#pragma once

struct ListA {
    NodeA_2 *head;
    NodeA_2 *pool;
    int cnt;
    int mode;
    void f40d580();
    int f40d5f0(NodeA_2 *src, int at);
    int f40d660(int id);
    NodeA_2 * f40d6e0();
    void f40d760(NodeA_2 *n);
    void f40d770(GameScript *vm, int v);
    int f40d8f0(int *fp);
    int f40d9f0(int *fp);
    void f40e040();
    int f40e0b0(G1CNodeB *src, int at);
    int f40e120(int id);
    G1CNodeB * f40e1a0();
    void f40e220();
    void f40e250(void *param, int id);
    int f40e3e0(int *fp);
    int f40e4e0(int *fp);
};

struct Mis {
    int fx;
    ScriptValue v0;
    ScriptValue v1;
    ScriptValue v2;
    ScriptValue v3;
    int fi;
    int f28;
    int f2c;
    int f30;
    void init();   
};

struct Mount {
    ScriptValue a;
    ScriptValue b;
    ScriptValue c;
    int a18;
    int a1c;
    int a20;
    int a24;
    int a28;
    int a2c;
    Mount * f4b0a10();
};

struct Mp2 {
    unsigned char base_Map[2108];
    int f4a6ff0(int a, int b, int c);
};

struct Mus {
    G7Ifc *s;
    void *fp;
    void f4b32c0();
    int f4b3320(char *name);
    int f4b3580(char *name, int a);
};
