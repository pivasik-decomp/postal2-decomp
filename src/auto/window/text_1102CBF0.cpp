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
    void Empty(int Slack = 0);
    ~TArray() { Empty(0); }
};
class WWindow {
public:
    virtual void v0() {}
    void MaybeDestroy();
    ~WWindow();
    char pad[0x38];
};
class Mid : public WWindow {
public:
    virtual void v0() {}
    ~Mid() { MaybeDestroy(); }
};
class Iface { public: virtual void iv0() {} };
struct M1 { char pad[0x268]; ~M1(); };
class Base2 : public Mid, public Iface {
public:
    M1 m1;
    ~Base2() { MaybeDestroy(); }
};
class Sub : public Base2 {
public:
    FString s;
    ~Sub() { MaybeDestroy(); }
};
void force_it() { Mid m; Base2 b; Sub s; }
