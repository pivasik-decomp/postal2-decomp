#include "common.h"
class Base0 { public: virtual void v0(); };
class Base1 { public: virtual void v1(); char pad[0x34]; };
class Base : public Base0, public Base1 { public: Base(const Base&); ~Base(); };
class __declspec(dllimport) FString { public: FString(const FString&); ~FString(); char pad[0x0C]; };
class Sub : public Base {
public:
    FString s;
    int f48;
    int f4c;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Base(o), s(o.s), f48(o.f48), f4c(o.f4c) {}
