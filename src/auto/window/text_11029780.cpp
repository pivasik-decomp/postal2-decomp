#include "common.h"
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class Base0 { public: virtual void v0(); char pad0[0x38]; };
class Base1 { public: virtual void v1(); char pad1[0x94]; };
class Base : public Base0, public Base1 { public: Base(); ~Base(); };
class Sub : public Base {
public:
    FArray arr;
    Sub();
};
Sub::Sub() {}
