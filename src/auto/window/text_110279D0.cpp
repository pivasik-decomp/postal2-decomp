#include "common.h"
class PBase0 { public: virtual void v0(); char pad0[0x38]; };
class PBase1 { public: virtual void v1(); char pad1[0xBC]; };
class PBase : public PBase0, public PBase1 { public: PBase(const PBase&); ~PBase(); };
class Base0 { public: virtual void v0(); };
class Base1 { public: virtual void v1(); char pad[0x34]; };
class Base : public Base0, public Base1 { public: Base(const Base&); ~Base(); };
class __declspec(dllimport) FPreferencesInfo { public: FPreferencesInfo(const FPreferencesInfo&); ~FPreferencesInfo(); char pad[0x20]; };
class Child : public Base {
public:
    FPreferencesInfo info;
    Child(const Child& o) : Base(o), info(o.info) {}
};
class Sub : public PBase {
public:
    Child c;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : PBase(o), c(o.c) {}
