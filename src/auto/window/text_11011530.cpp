#include "common.h"
class __declspec(dllimport) FArray0 { public: FArray0(); ~FArray0(); char pad[0x0C]; };
class __declspec(dllimport) FArray1 { public: FArray1(); ~FArray1(); char pad[0x0C]; };
class __declspec(novtable) Base0 { public: virtual void v0() = 0; };
class Base1 { public: virtual void v1(); Base1() {} };
class Sub : public Base0, public Base1 {
public:
    void v0();
    int f08;
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    FArray0 a0;
    FArray1 a1;
    Sub(int a, int b, int c);
};
Sub::Sub(int a, int b, int c)
    : f08(a), f0c(b), f10(c), f14(0), f18(1), f1c(0), f20(0) {}
