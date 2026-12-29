#include "common.h"
class __declspec(dllimport) FArchive {
public:
    virtual void v0();
    char pad0[0x10];
    int f14;
    int f18;
    char pad1[0x20];
    FArchive();
    ~FArchive();
};
class Sub : public FArchive {
public:
    int f3c;
    Sub(int a);
};
Sub::Sub(int a) : f3c(a) { f18 = 1; f14 = 1; }
