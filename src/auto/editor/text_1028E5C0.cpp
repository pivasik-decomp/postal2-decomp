#include "common.h"
struct B { int a,b,c; ~B(); };
struct M { int a; ~M(); };
struct S : B { M m; ~S() {} };
void force_it() { S s; }
