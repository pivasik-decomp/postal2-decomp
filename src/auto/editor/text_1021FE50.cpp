#include "common.h"
class __declspec(dllimport) FArchive {
public:
    virtual void v0();
    char pad0[0x10];
    int f14;
    char pad1[0x24];
    FArchive();
    ~FArchive();
};
class Sub : public FArchive {
public:
    int f3c;
    int f40;
    Sub(int a);
};
Sub::Sub(int a) : f3c(a), f40(0) { f14 = 1; }
