#include "common.h"

class AAIController {
public:
    virtual ~AAIController();
    __declspec(dllimport) AAIController(const AAIController&);
    char pad[0x3B4];
};
extern "C" void* D_1018B05C;

class func_101725B0 : public AAIController {
public:
    int f3B8, f3BC, f3C0, f3C4, f3C8, f3CC;
    unsigned int b0:1, b1:1, b2:1, b3:1, b4:1, b5:1;
    int f3D4, f3D8, f3DC, f3E0, f3E4, f3E8, f3EC;
    unsigned int c0:1;
    int f3F4;
    func_101725B0(const func_101725B0& other);
};

func_101725B0::func_101725B0(const func_101725B0& other)
: AAIController(other)
{
    *(void**)this = &D_1018B05C;
    f3B8 = other.f3B8;
    f3BC = other.f3BC;
    f3C0 = other.f3C0;
    f3C4 = other.f3C4;
    f3C8 = other.f3C8;
    f3CC = other.f3CC;
    b0 = other.b0;
    b1 = other.b1;
    b2 = other.b2;
    b3 = other.b3;
    b4 = other.b4;
    b5 = other.b5;
    f3D4 = other.f3D4;
    f3D8 = other.f3D8;
    f3DC = other.f3DC;
    f3E0 = other.f3E0;
    f3E4 = other.f3E4;
    f3E8 = other.f3E8;
    f3EC = other.f3EC;
    c0 = other.c0;
    f3F4 = other.f3F4;
}
