#include "common.h"
class __declspec(dllimport) FString0 { public: FString0(const FString0&); ~FString0(); char pad[0x0C]; };
class __declspec(dllimport) FString1 { public: FString1(const FString1&); ~FString1(); char pad[0x0C]; };
class __declspec(dllimport) FString2 { public: FString2(const FString2&); ~FString2(); char pad[0x0C]; };
class __declspec(dllimport) FString3 { public: FString3(const FString3&); ~FString3(); char pad[0x0C]; };
class __declspec(dllimport) FString4 { public: FString4(const FString4&); ~FString4(); char pad[0x0C]; };
class Sub {
public:
    FString0 s0;
    FString1 s1;
    FString2 s2;
    FString3 s3;
    FString4 s4;
    int f3c;
    int f40;
    int f44;
    int f48;
    int f4c;
    int f50;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : s0(o.s0), s1(o.s1), s2(o.s2), s3(o.s3), s4(o.s4),
      f3c(o.f3c), f40(o.f40), f44(o.f44), f48(o.f48), f4c(o.f4c), f50(o.f50) {}
