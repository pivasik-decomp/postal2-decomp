#include "common.h"
class B { public: virtual void v0() {} };
class I { public: virtual void iv0() {} };
struct M1 { int a, b, c; M1(const M1&); ~M1(); };
struct M2 { int a; M2(const M2&); ~M2(); };
class Sub : public B, public I {
public:
    int x0, x1, x2, x3, x4, x5, x6;
    M1 m1;
    M2 m2;
    Sub(const Sub& o)
        : x0(o.x0), x1(o.x1), x2(o.x2), x3(o.x3), x4(o.x4), x5(o.x5), x6(o.x6),
          m1(o.m1), m2(o.m2) {}
};
void force_it(const Sub& o) { Sub s(o); }
