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
class WBase {
public:
    virtual void v0() {}
    void MaybeDestroy();
    ~WBase();
    char pad[0x98];
};
class Sub : public WBase {
public:
    FString s;
    ~Sub() { MaybeDestroy(); }
};
void force_it() { Sub s; }
