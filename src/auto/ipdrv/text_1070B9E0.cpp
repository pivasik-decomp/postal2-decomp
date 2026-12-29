#include "common.h"

class UNetConnection {
public:
    virtual ~UNetConnection();
    __declspec(dllimport) UNetConnection(const UNetConnection&);
    char pad[0x3EEC];
};
extern "C" void* D_107228C0;
extern "C" void* D_10722978;
extern "C" void* D_10722984;

struct vec4i { int a, b, c, d; };

#pragma pack(push, 4)
class func_1070B9E0 : public UNetConnection {
public:
    vec4i f3EF0;
    int f3F00, f3F04, f3F08;
    double f3F0C;
    func_1070B9E0(const func_1070B9E0& other);
};
#pragma pack(pop)

func_1070B9E0::func_1070B9E0(const func_1070B9E0& other) : UNetConnection(other) {
    *(void**)this = &D_107228C0;
    *(void**)((char*)this + 0x28) = &D_10722978;
    *(void**)((char*)this + 0x2C) = &D_10722984;
    f3EF0 = other.f3EF0;
    f3F00 = other.f3F00;
    f3F04 = other.f3F04;
    f3F08 = other.f3F08;
    f3F0C = other.f3F0C;
}
