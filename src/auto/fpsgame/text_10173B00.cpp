#include "common.h"

class AGameInfo {
public:
    virtual ~AGameInfo();
    __declspec(dllimport) AGameInfo& operator=(const AGameInfo&);
    char pad[0x3C0];
};
struct Sub_3970 { char pad[0xC]; Sub_3970& func_10173970(const Sub_3970&); };
struct Sub_39E0 { char pad[0xC]; Sub_39E0& func_101739E0(const Sub_39E0&); };
class FString { public: char pad[0xC]; __declspec(dllimport) FString& operator=(const FString&); };
struct FStringNoInit { char pad[0xC]; __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&); };

struct Elem_10173B00 {
    int f00;
    int f04;
    FString f08;
    int f14, f18, f1C, f20, f24;
    Elem_10173B00& operator=(const Elem_10173B00& o) {
        f00 = o.f00; f04 = o.f04; f08 = o.f08;
        f14 = o.f14; f18 = o.f18; f1C = o.f1C; f20 = o.f20; f24 = o.f24;
        return *this;
    }
};

class Obj_10173B00 : public AGameInfo {
public:
    int f3C4, f3C8, f3CC;
    unsigned int b0:1, b1:1;
    Sub_3970 f3D4;
    Sub_39E0 f3E0;
    int f3EC, f3F0;
    Elem_10173B00 f3F4[9];
    FStringNoInit f55C;
    int f568, f56C, f570, f574;
    Obj_10173B00& func_10173B00(const Obj_10173B00& o);
};

Obj_10173B00& Obj_10173B00::func_10173B00(const Obj_10173B00& o) {
    AGameInfo::operator=(o);
    f3C4 = o.f3C4; f3C8 = o.f3C8; f3CC = o.f3CC;
    b0 = o.b0; b1 = o.b1;
    f3D4.func_10173970(o.f3D4);
    f3E0.func_101739E0(o.f3E0);
    f3EC = o.f3EC; f3F0 = o.f3F0;
    for (int i = 0; i < 9; ++i)
        f3F4[i] = o.f3F4[i];
    f55C = o.f55C;
    f568 = o.f568; f56C = o.f56C; f570 = o.f570; f574 = o.f574;
    return *this;
}
