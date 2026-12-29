#include "common.h"
class B { public: virtual void v0() {} B(const B&); ~B(); char pad[0x34]; };
class S : public B {
public:
    int n;
    S(const S& o) : B(o), n(o.n) {}
};
void force_it(const S& o) { S s(o); }
