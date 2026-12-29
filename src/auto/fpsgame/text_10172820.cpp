#include "common.h"

#pragma pack(push, 4)
struct __declspec(dllimport) FStringNoInit {
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
    char pad[0xC];
};
class __declspec(dllimport) AActor {
public:
    AActor(const AActor&);
    virtual ~AActor();
    char pad[0x264];
};
class Sub : public AActor {
public:
    unsigned int b268 : 1;
    FStringNoInit s26c;
    int f278;
    int f27c;
    unsigned int b280 : 1;
    int f284;
    int f288;
    int f28c;
    unsigned int b290 : 1;
    int f294;
    unsigned int b298_0 : 1;
    unsigned int b298_1 : 1;
    unsigned int b298_2 : 1;
    int f29c;
    Sub(const Sub&);
};
Sub::Sub(const Sub& o)
    : AActor(o), b268(o.b268), s26c(o.s26c), f278(o.f278), f27c(o.f27c),
      b280(o.b280), f284(o.f284), f288(o.f288), f28c(o.f28c),
      b290(o.b290), f294(o.f294), b298_0(o.b298_0), b298_1(o.b298_1), b298_2(o.b298_2), f29c(o.f29c) {}
#pragma pack(pop)
