#include "common.h"
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class Base0 { public: virtual void v0(); char pad0[0x38]; };
class Base1 { public: virtual void v1(); char pad1[0x94]; };
class Base : public Base0, public Base1 { public: Base(); ~Base(); };
class Mid : public Base {
public:
    FArray arr;
    char pad[0x1C];
    Mid() {}
};
class Inner { public: Inner(); ~Inner(); int f0; };
class Sub : public Mid {
public:
    Inner in;
    Sub();
};
Sub::Sub() {}
