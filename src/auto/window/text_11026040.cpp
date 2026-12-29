#include "common.h"

class __declspec(dllimport) FString0 {
public:
    FString0(const FString0&);
    ~FString0();
    int a, b, c;
};
class __declspec(dllimport) FString1 {
public:
    FString1(const FString1&);
    ~FString1();
    int a, b, c;
};

class Sub {
public:
    FString0 s0;
    FString1 s1;
    Sub(FString0 a, FString1 b);
};

Sub::Sub(FString0 a, FString1 b) : s0(a), s1(b) {
}
