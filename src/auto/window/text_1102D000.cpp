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
struct Elem { int x; };
struct M1 { int a,b,c; ~M1(); };
class Sub : public WWindow {
public:
    TArray<Elem> arr;
    M1 m1;
    FString s;
    ~Sub() { MaybeDestroy(); }
};
void force_it() { Sub s; }
