#include "common.h"
struct Base { int a, b, c; ~Base(); };
struct M1 { int a, b, c; ~M1(); };
struct M2 { int a, b, c; ~M2(); };
struct M3 { int a, b, c; ~M3(); };
struct M4 { int a, b, c; ~M4(); };
struct M5 { int a, b, c; ~M5(); };
struct Sub : Base {
    M1 m1;
    M2 m2a;
    M2 m2b;
    M3 m3;
    M4 m4;
    M5 m5;
    ~Sub() {}
};
void force_it() { Sub s; }
