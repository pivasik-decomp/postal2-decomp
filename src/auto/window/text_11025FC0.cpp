#include "common.h"

class __declspec(dllimport) FString0 {
public:
    FString0(const FString0&);
    ~FString0();
    char pad[0x0C];
};
class __declspec(dllimport) FString1 {
public:
    FString1(const FString1&);
    ~FString1();
    char pad[0x0C];
};

class Sub {
public:
    FString0 m0;
    FString1 m1;
    Sub(const Sub& o);
};

Sub::Sub(const Sub& o) : m0(o.m0), m1(o.m1) {}
