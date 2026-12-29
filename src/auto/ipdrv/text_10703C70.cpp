#include "common.h"

class AInternetInfo {
public:
    virtual ~AInternetInfo();
    __declspec(dllimport) AInternetInfo& operator=(const AInternetInfo&);
    char pad[0x264];
};

class Obj_10703C70 : public AInternetInfo {
public:
    unsigned char f268;
    int f26C, f270, f274, f278, f27C;
    unsigned char f280;
    Obj_10703C70& func_10703C70(const Obj_10703C70& other);
};

Obj_10703C70& Obj_10703C70::func_10703C70(const Obj_10703C70& other) {
    AInternetInfo::operator=(other);
    f268 = other.f268;
    f26C = other.f26C;
    f270 = other.f270;
    f274 = other.f274;
    f278 = other.f278;
    f27C = other.f27C;
    f280 = other.f280;
    return *this;
}
