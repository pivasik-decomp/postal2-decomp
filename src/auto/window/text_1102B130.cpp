#include "common.h"
class Base { public: virtual void v0(); char pad[0x90]; Base(const Base&); ~Base(); };
class __declspec(dllimport) FString { public: FString(const FString&); ~FString(); char pad[0x0C]; };
class Mid : public Base {
public:
    int f0, f1;
    Mid(const Mid& o) : Base(o), f0(o.f0), f1(o.f1) {}
};
class Sub : public Mid {
public:
    FString s;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Mid(o), s(o.s) {}
