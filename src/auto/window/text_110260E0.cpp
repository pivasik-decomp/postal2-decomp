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

class Sub {
public:
    FString0 m0;
    FString1 m1;
    Sub();
};

Sub::Sub() {}
