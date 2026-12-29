#include "common.h"

class AInternetInfo {
public:
    virtual ~AInternetInfo();
    __declspec(dllimport) AInternetInfo(const AInternetInfo&);
    char pad[0x264];
};
extern "C" void* D_10720E24;

class func_10703390 : public AInternetInfo {
public:
    unsigned char f268;
    int f26C, f270, f274, f278, f27C;
    unsigned char f280;
    func_10703390(const func_10703390& other);
};

func_10703390::func_10703390(const func_10703390& other) : AInternetInfo(other) {
    *(void**)this = &D_10720E24;
    f268 = other.f268;
    f26C = other.f26C;
    f270 = other.f270;
    f274 = other.f274;
    f278 = other.f278;
    f27C = other.f27C;
    f280 = other.f280;
}
