#include "common.h"
class Base0 { public: virtual void v0(); };
class Base1 { public: virtual void v1(); char pad[0x34]; };
class Base : public Base0, public Base1 { public: Base(const Base&); ~Base(); };
class __declspec(dllimport) FString0 { public: FString0(const FString0&); ~FString0(); char pad[0x0C]; };
class __declspec(dllimport) FString1 { public: FString1(const FString1&); ~FString1(); char pad[0x0C]; };
class Mid : public Base {
public:
    FString0 s0;
    int f0, f1;
    Mid(const Mid& o) : Base(o), s0(o.s0), f0(o.f0), f1(o.f1) {}
};
class Sub : public Mid {
public:
    FString1 s1;
    int g0, g1, g2, g3;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Mid(o), s1(o.s1), g0(o.g0), g1(o.g1), g2(o.g2), g3(o.g3) {}
