#include "common.h"

struct Base_1102E8A0 {
    char pad[0x104];
    Base_1102E8A0& D_11001AF0(const Base_1102E8A0&);
};
struct Sub1_1102E8A0 {
    char pad[0xC];
    Sub1_1102E8A0& D_1100168B(const Sub1_1102E8A0&);
};
struct Sub2_1102E8A0 {
    char pad[0xC];
    Sub2_1102E8A0& D_110025A9(const Sub2_1102E8A0&);
};
class FPreferencesInfo {
public:
    __declspec(dllimport) FPreferencesInfo& operator=(const FPreferencesInfo&);
    char pad[0x10];
};

class Obj_1102E8A0 : public Base_1102E8A0 {
public:
    int f104, f108, f10C, f110, f114, f118, f11C;
    Sub1_1102E8A0 f120;
    Sub2_1102E8A0 f12C;
    FPreferencesInfo f138;
    Obj_1102E8A0& func_1102E8A0(const Obj_1102E8A0& other);
};

Obj_1102E8A0& Obj_1102E8A0::func_1102E8A0(const Obj_1102E8A0& other) {
    Base_1102E8A0::D_11001AF0(other);
    f104 = other.f104;
    f108 = other.f108;
    f10C = other.f10C;
    f110 = other.f110;
    f114 = other.f114;
    f118 = other.f118;
    f11C = other.f11C;
    f120.D_1100168B(other.f120);
    f12C.D_110025A9(other.f12C);
    f138 = other.f138;
    return *this;
}
