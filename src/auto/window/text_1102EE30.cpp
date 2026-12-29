#include "common.h"

struct Sub_14CE {
    char pad[0x3C];
    Sub_14CE& D_110014CE(const Sub_14CE&);
};
class FString {
public:
    char pad[0xC];
    __declspec(dllimport) FString& operator=(const FString&);
};
struct blk48 { int a[12]; };

class Obj_1102EE30 : public Sub_14CE {
public:
    int f3C, f40;
    blk48 f44;
    FString f74;
    int f80, f84, f88, f8C;
    Obj_1102EE30& func_1102EE30(const Obj_1102EE30& other);
};

Obj_1102EE30& Obj_1102EE30::func_1102EE30(const Obj_1102EE30& other) {
    Sub_14CE::D_110014CE(other);
    f3C = other.f3C;
    f40 = other.f40;
    f44 = other.f44;
    f74 = other.f74;
    f80 = other.f80;
    f84 = other.f84;
    f88 = other.f88;
    f8C = other.f8C;
    return *this;
}
