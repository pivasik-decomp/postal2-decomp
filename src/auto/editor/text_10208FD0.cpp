#include "common.h"
struct B { int a; B(const B&); ~B(); };
struct S : B { S(const S& o) : B(o) {} };
void force_it(const S& o) { S s(o); }
