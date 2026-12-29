#include "common.h"
class Base0 { public: virtual void v0(); };
class Base1 { public: virtual void v1(); char pad[0x34]; };
class Base : public Base0, public Base1 { public: Base(const Base&); ~Base(); };
class __declspec(dllimport) FString { public: FString(const FString&); ~FString(); char pad[0x0C]; };
class Mid : public Base {
public:
    FString s;
    int f0, f1;
    Mid(const Mid& o) : Base(o), s(o.s), f0(o.f0), f1(o.f1) {}
};
class Sub : public Mid {
public:
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Mid(o) {}
