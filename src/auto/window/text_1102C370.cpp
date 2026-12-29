#include "common.h"
class __declspec(dllimport) FString {
public:
    void* Data; int ArrayNum; int ArrayMax;
    ~FString();
};
class __declspec(dllimport) FArray {
public:
    void* Data; int ArrayNum; int ArrayMax;
    ~FArray();
};
template <class T> class TArray : public FArray {
public:
    void Remove(int i, int c);
    ~TArray() { Remove(0, ArrayNum); }
};
class WWindow {
public:
    virtual void v0() {}
    void MaybeDestroy();
    ~WWindow();
    char pad[0x38];
};
class Iface { public: virtual void iv0() {} };
struct M1 { char pad[0x90]; ~M1(); };
struct M2 { char pad[0x28]; ~M2(); };
class Base1 : public WWindow, public Iface {
public:
    char pad0[0x04];
    M1 m1;
};
class Base2 : public Base1 {
public:
    M2 m2;
    ~Base2() { MaybeDestroy(); }
};
struct WMBase { char pad[0x3c]; ~WMBase(); };
struct WMem : WMBase { FString s; ~WMem() {} };
class Sub : public Base2 {
public:
    WMem wm;
    ~Sub() { MaybeDestroy(); }
};
void force_it() { Base2 b; Sub s; }
