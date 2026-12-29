#include "common.h"

class __declspec(dllimport) FArray {
public:
    FArray();
    ~FArray();
    char pad[0x0C];
};
class TArray : public FArray {
public:
    TArray() {}
};
class Sub {
public:
    unsigned int f0;
    int f1;
    int f2;
    int f3;
    int f4;
    TArray a;
    Sub();
};
Sub::Sub() : f0(0x9fe3c5a3u), f1(-1), f2(0), f3(1), f4(0) {}
