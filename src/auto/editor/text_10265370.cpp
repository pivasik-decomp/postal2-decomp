#include "common.h"
class __declspec(dllimport) UObject { public: virtual void v0(); char pad[0x24]; UObject(const UObject&); ~UObject(); };
class __declspec(dllimport) FString { public: FString(const FString&); ~FString(); char pad[0x0C]; };
class Mid : public UObject {
public:
    Mid(const Mid& o) : UObject(o) {}
};
class Arr0 { public: Arr0(const Arr0&); ~Arr0(); char pad[0x0C]; };
class Sub : public Mid {
public:
    Arr0 a0;
    int f34;
    FString s;
    int f44;
    int f48;
    int f4c;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : Mid(o), a0(o.a0), f34(o.f34), s(o.s), f44(o.f44), f48(o.f48), f4c(o.f4c) {}
