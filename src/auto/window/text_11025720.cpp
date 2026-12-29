#include "common.h"
class __declspec(dllimport) FArray0 { public: FArray0(); ~FArray0(); char pad[0x0C]; };
class __declspec(dllimport) FArray1 { public: FArray1(); ~FArray1(); char pad[0x0C]; };
class __declspec(novtable) Base0 { public: virtual void v0() = 0; };
class Base1 { public: virtual void v1(); Base1() {} };
class Mid : public Base0, public Base1 {
public:
    void v0();
    char pad[0x1C];
    FArray0 a0;
    FArray1 a1;
    Mid() {}
};
class Sub : public Mid {
public:
    Sub();
};
Sub::Sub() {}
