#include "common.h"
class __declspec(dllimport) FArchive {
public:
    virtual ~FArchive();
    FArchive();
    char pad0[0x0C];
    int f10;
    int f14;
    int f18;
    char pad1[0x20];
};
class Sub : public FArchive {
public:
    int f3c;
    int f40;
    int f44;
    Sub(int a, int b);
};
Sub::Sub(int a, int b) : f3c(a), f40(b), f44(0) {
    f18 = 1;
    f10 = 1;
}
