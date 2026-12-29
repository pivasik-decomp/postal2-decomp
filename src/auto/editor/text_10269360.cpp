#include "common.h"
struct M { int a,b,c; ~M(); };
struct S { int x; M m1; M m2; ~S() {} };
void force_it() { S s; }
