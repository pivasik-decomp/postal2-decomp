#include "common.h"

struct Sub1 { char pad[0xC]; Sub1& D_1100168B(const Sub1&); };
struct Sub2 { char pad[0xC]; Sub2& D_110025A9(const Sub2&); };
struct Sub3 { char pad[0xC]; Sub3& D_110016EA(const Sub3&); };
class FString {
public:
    char pad[0xC];
    __declspec(dllimport) FString& operator=(const FString&);
};

class Obj_1102E130 {
public:
    int f00, f04;
    int f08, f0C, f10, f14, f18, f1C, f20;
    Sub1 f24;
    Sub2 f30;
    int f3C, f40, f44;
    FString f48;
    Sub3 f54;
    Obj_1102E130& func_1102E130(const Obj_1102E130& other);
};

Obj_1102E130& Obj_1102E130::func_1102E130(const Obj_1102E130& other) {
    f08 = other.f08;
    f0C = other.f0C;
    f10 = other.f10;
    f14 = other.f14;
    f18 = other.f18;
    f1C = other.f1C;
    f20 = other.f20;
    f24.D_1100168B(other.f24);
    f30.D_110025A9(other.f30);
    f3C = other.f3C;
    f40 = other.f40;
    f44 = other.f44;
    f48 = other.f48;
    f54.D_110016EA(other.f54);
    return *this;
}
