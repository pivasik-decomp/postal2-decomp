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
    char pad[0x70];
};
class Sub : public WWindow {
public:
    FString s;
    ~Sub() { MaybeDestroy(); }
};
void force_it() { Sub s; }
