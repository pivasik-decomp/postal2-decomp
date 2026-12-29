#include "common.h"
struct M { int a; M(const M&); ~M(); };
struct S { int x; M m; S(const S& o) : x(o.x), m(o.m) {} };
void force_it(const S& o) { S s(o); }
