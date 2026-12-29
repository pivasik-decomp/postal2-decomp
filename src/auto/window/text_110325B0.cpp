#include "common.h"
class __declspec(dllimport) FMalloc {
public:
    virtual void v0();
    virtual void v1();
    virtual void Free(void*);
};
extern __declspec(dllimport) FMalloc* GMalloc;
class WWindow {
public:
    virtual void v0() {}
    void MaybeDestroy();
    ~WWindow();
    char pad[0x38];
};
class Iface {
public:
    virtual void iv0() {}
};
struct M1 { char pad[0x90]; ~M1(); };
struct M2 { ~M2(); };
class Base2 : public WWindow, public Iface {
public:
    char pad0[0x04];
    M1 m1;
};
class Sub : public Base2 {
public:
    M2 m2;
    virtual ~Sub() { MaybeDestroy(); }
    void operator delete(void* p) { GMalloc->Free(p); }
};
void force_it() { Sub s; }
