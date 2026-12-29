#include "common.h"

class UNetDriver {
public:
    virtual ~UNetDriver();
    __declspec(dllimport) UNetDriver(const UNetDriver&);
    char pad[0x98];
};
extern "C" void* D_10722990;
extern "C" void* D_10722A48;

struct vec4i { int a, b, c, d; };

class func_1070B900 : public UNetDriver {
public:
    int f9C, fA0, fA4, fA8;
    vec4i fAC;
    int fBC;
    func_1070B900(const func_1070B900& other);
};

func_1070B900::func_1070B900(const func_1070B900& other) : UNetDriver(other) {
    *(void**)this = &D_10722990;
    *(void**)((char*)this + 0x28) = &D_10722A48;
    f9C = other.f9C;
    fA0 = other.fA0;
    fA4 = other.fA4;
    fA8 = other.fA8;
    fAC = other.fAC;
    fBC = other.fBC;
}
