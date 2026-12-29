#include "common.h"
class __declspec(dllimport) UCommandlet { public: virtual ~UCommandlet(); UCommandlet(); char pad[0x20C]; };
class __declspec(dllimport) FString0 { public: FString0(); ~FString0(); char pad[0x0C]; };
class __declspec(dllimport) FString1 { public: FString1(); ~FString1(); char pad[0x0C]; };
class __declspec(dllimport) FString2 { public: FString2(); ~FString2(); char pad[0x0C]; };
struct FArrayInl {
    int a, b, c;
    FArrayInl() : a(0), b(0), c(0) {}
    ~FArrayInl();
};
struct TMap {
    FArrayInl arr;
    int f0, f1;
    void Rehash();
    TMap() : f0(0), f1(8) { Rehash(); }
};
class Sub : public UCommandlet {
public:
    FString0 s0;
    FString1 s1;
    FString2 s2;
    char pad_m[0x344];
    TMap m0;
    TMap m1;
    Sub();
};
Sub::Sub() {}
