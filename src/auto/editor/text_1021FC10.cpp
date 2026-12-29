#include "common.h"

class __declspec(dllimport) FString {
public:
    FString();
    ~FString();
    char pad[0x0C];
};

class Sub {
public:
    FString m0;
    Sub();
};

Sub::Sub() {}
