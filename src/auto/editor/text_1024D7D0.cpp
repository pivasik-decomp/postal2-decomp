#include "common.h"
struct M1 { char pad[0x18]; ~M1(); };
struct M2 { int a; ~M2(); };
struct S { int x; M1 m1; M2 m2; ~S() {} };
void force_it() { S s; }
