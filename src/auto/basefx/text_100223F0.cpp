#include "common.h"

class AEmitter {
public:
    virtual ~AEmitter();
    __declspec(dllimport) AEmitter& operator=(const AEmitter&);
    char pad[0x2DC];
};

class Obj_100223F0 : public AEmitter {
public:
    int f2E0, f2E4, f2E8;
    unsigned char f2EC;
    unsigned int b0:1, b1:1, b2:1, b3:1;
    int f2F4, f2F8;
    unsigned int c0:1, c1:1, c2:1;
    int f300, f304;
    Obj_100223F0& func_100223F0(const Obj_100223F0& other);
};

Obj_100223F0& Obj_100223F0::func_100223F0(const Obj_100223F0& other) {
    AEmitter::operator=(other);
    f2E0 = other.f2E0;
    f2E4 = other.f2E4;
    f2E8 = other.f2E8;
    f2EC = other.f2EC;
    b0 = other.b0;
    b1 = other.b1;
    b2 = other.b2;
    b3 = other.b3;
    f2F4 = other.f2F4;
    f2F8 = other.f2F8;
    c0 = other.c0;
    c1 = other.c1;
    c2 = other.c2;
    f300 = other.f300;
    f304 = other.f304;
    return *this;
}
