#include "common.h"
class PBase0 { public: virtual void v0(); char pad0[0x38]; };
class PBase1 { public: virtual void v1(); char pad1[0xBC]; };
class PBase : public PBase0, public PBase1 { public: PBase(int a, int b); ~PBase(); };
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class CBase0 { public: virtual void v0(); };
class CBase1 { public: virtual void v1(); char pad[0x48]; };
class CBase : public CBase0, public CBase1 { public: CBase(int a, int b, int c, int d); ~CBase(); };
class Child : public CBase {
public:
    int f50;
    int f54;
    int f58;
    FArray arr;
    Child(int a, int b, int c, int d, int g) : CBase(a, b, c, d), f50(g), f54(0), f58(0) {}
};
class Sub : public PBase {
public:
    Child c;
    Sub(int a, int b, int d, int e, int g);
};
Sub::Sub(int a, int b, int d, int e, int g)
    : PBase(a, e), c((int)this, 0, b, d, g) {}
