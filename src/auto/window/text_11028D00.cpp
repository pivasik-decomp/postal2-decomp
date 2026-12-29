#include "common.h"
class Base0 { public: virtual void v0(); char pad0[0x38]; };
class Base1 { public: virtual void v1(); char pad1[0x260]; };
class Base : public Base0, public Base1 { public: Base(const Base&); ~Base(); };
class __declspec(dllimport) FString { public: FString(const FString&); ~FString(); char pad[0x0C]; };
class Sub : public Base {
public:
    int f0, f1;
    FString s;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Base(o), f0(o.f0), f1(o.f1), s(o.s) {}
