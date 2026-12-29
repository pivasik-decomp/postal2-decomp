#include "common.h"

class __declspec(dllimport) FString0 {
public:
    FString0();
    ~FString0();
    char pad[0x0C];
};
class __declspec(dllimport) FString1 {
public:
    FString1();
    ~FString1();
    char pad[0x0C];
};
class __declspec(dllimport) FString2 {
public:
    FString2();
    ~FString2();
    char pad[0x0C];
};

class Sub {
public:
    char pad_0[0x4];
    FString0 m0;
    FString1 m1;
    FString2 m2;
    Sub();
};

Sub::Sub() {}
