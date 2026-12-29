#include "common.h"
class __declspec(dllimport) FString0 { public: FString0(const FString0&); ~FString0(); char pad[0x0C]; };
class __declspec(dllimport) FString1 { public: FString1(const FString1&); ~FString1(); char pad[0x0C]; };
class Sub {
public:
    int f0;
    FString0 s0;
    FString1 s1;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o) : f0(o.f0), s0(o.s0), s1(o.s1) {}
