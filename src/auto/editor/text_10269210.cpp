#include "common.h"
struct M1 { int a,b,c; ~M1(); };
struct M2 { int a,b,c; ~M2(); };
struct M3 { int a; ~M3(); };
struct S { int x; M1 m1; M2 m2; M3 m3; ~S() {} };
void force_it() { S s; }
