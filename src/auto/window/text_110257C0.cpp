#include "common.h"
class Base0 { public: virtual void v0(); };
class Base1 { public: virtual void v1(); char pad[0x34]; };
class Base : public Base0, public Base1 { public: Base(const Base&); ~Base(); };
class __declspec(dllimport) FString { public: FString(const FString&); ~FString(); char pad[0x0C]; };
class Tail { public: Tail(const Tail&); ~Tail(); char pad[0x0C]; };
class Sub : public Base {
public:
    int f0, f1, f2;
    FString s;
    Tail t;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Base(o), f0(o.f0), f1(o.f1), f2(o.f2), s(o.s), t(o.t) {}
