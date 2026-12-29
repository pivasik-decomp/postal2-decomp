#include "common.h"
class Base0 { public: virtual void v0(); };
class Base1 { public: virtual void v1(); char pad[0x34]; };
class Base : public Base0, public Base1 { public: Base(const Base&); ~Base(); };
class __declspec(dllimport) FString0 { public: FString0(const FString0&); ~FString0(); char pad[0x0C]; };
class __declspec(dllimport) FString1 { public: FString1(const FString1&); ~FString1(); char pad[0x0C]; };
class Sub : public Base {
public:
    int f0; int f1; int f2; int f3; int f4; int f5; int f6; int f7; int f8; int f9; int f10; int f11; int f12; int f13;
    FString0 s0;
    FString1 s1;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Base(o), f0(o.f0), f1(o.f1), f2(o.f2), f3(o.f3), f4(o.f4), f5(o.f5), f6(o.f6), f7(o.f7), f8(o.f8), f9(o.f9), f10(o.f10), f11(o.f11), f12(o.f12), f13(o.f13), s0(o.s0), s1(o.s1) {}
