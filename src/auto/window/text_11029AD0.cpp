#include "common.h"
class Base { public: virtual void v0(); char pad[0x38]; Base(const Base&); ~Base(); };
class M0 { public: M0(const M0&); ~M0(); char pad[0x0C]; };
class M1 { public: M1(const M1&); ~M1(); char pad[0x0C]; };
class __declspec(dllimport) FString { public: FString(const FString&); ~FString(); char pad[0x0C]; };
class Sub : public Base {
public:
    M0 m0;
    M1 m1;
    FString s;
    int f0;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Base(o), m0(o.m0), m1(o.m1), s(o.s), f0(o.f0) {}
