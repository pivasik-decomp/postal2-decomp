#include "common.h"

class UNetDriver {
public:
    virtual ~UNetDriver();
    __declspec(dllimport) UNetDriver& operator=(const UNetDriver&);
    char pad[0x98];
};
struct vec4i { int a, b, c, d; };

class Obj_1070BEA0 : public UNetDriver {
public:
    int f9C, fA0, fA4, fA8;
    vec4i fAC;
    int fBC;
    Obj_1070BEA0& func_1070BEA0(const Obj_1070BEA0& other);
};

Obj_1070BEA0& Obj_1070BEA0::func_1070BEA0(const Obj_1070BEA0& other) {
    UNetDriver::operator=(other);
    f9C = other.f9C;
    fA0 = other.fA0;
    fA4 = other.fA4;
    fA8 = other.fA8;
    fAC = other.fAC;
    fBC = other.fBC;
    return *this;
}
