#include "common.h"
class Other {
public:
    Other(const Other&);
    ~Other();
    char pad[0x0C];
};
class __declspec(dllimport) FString {
public:
    FString(const FString&);
    ~FString();
    char pad[0x0C];
};
class Sub {
public:
    virtual void v0();
    Other a;
    FString s;
    int f0;
    int f1;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o) : a(o.a), s(o.s), f0(o.f0), f1(o.f1) {}
