struct S { int f; S(const S& o); };
S::S(const S& o) : f(o.f) {}
