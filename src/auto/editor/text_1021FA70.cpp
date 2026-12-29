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
    TArray a;
    int f0;
    int f1;
    void Rehash();
    Sub();
};
Sub::Sub() : f0(0), f1(8) {
    Rehash();
}
