/* 5 functions from 0x10539040 to 0x10539F60, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 32 (0x10539E80) ---
namespace w32_10539E80 {
struct Sub_10539E80 {
    char p[0xDC];
    int v;
    void Init();
};
struct Mid_10539E80 {
    char p[0x8C];
    Sub_10539E80* s;
};
struct Out_10539E80 {
    char p[0x84];
    Mid_10539E80* m;
};
struct In_10539E80 {
    char p[0x30];
    Out_10539E80* o;
};
struct B_10539E80 {
    virtual void v0();
    In_10539E80* in;
    B_10539E80(void* arg);
    ~B_10539E80();
    char pad[0x1B0];
};
struct D_10539E80 : B_10539E80 {
    Mid_10539E80* m;
    Sub_10539E80* s;
    int a, b, c, d;
    D_10539E80(void* arg);
};
D_10539E80::D_10539E80(void* arg) : B_10539E80(arg) {
    m = in->o->m;
    s = m->s;
    b = -1;
    c = -1;
    a = 0;
    d = 0;
    if (!s->v) s->Init();
}
}
