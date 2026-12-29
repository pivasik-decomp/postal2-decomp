#include "common.h"
class __declspec(dllimport) FArray { public: FArray(); ~FArray(); char pad[0x0C]; };
class Base0 { public: virtual void v0(); };
class Base1 { public: virtual void v1(); char pad[0x48]; };
class Base : public Base0, public Base1 { public: Base(int a, int b, int c, int d); ~Base(); };
class Sub : public Base {
public:
    int f50;
    int f54;
    int f58;
    FArray arr;
    Sub(int a, int b, int c, int d, int e, int f);
};
Sub::Sub(int a, int b, int c, int d, int e, int f)
    : Base(a, b, c, d), f50(e), f54(f), f58(0) {}
