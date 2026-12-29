#include "common.h"

#pragma pack(push, 4)
struct __declspec(dllimport) FStringNoInit {
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
    char pad[0xC];
};
class __declspec(dllimport) UCameraEffect {
public:
    UCameraEffect(const UCameraEffect&);
    virtual ~UCameraEffect();
    char pad[0x2C];
};
class Sub : public UCameraEffect {
public:
    int f30, f34, f38, f3c;
    FStringNoInit s40;
    int f4c;
    unsigned int b50 : 1;
    int f54, f58, f5c;
    Sub(const Sub&);
};
Sub::Sub(const Sub& o)
    : UCameraEffect(o), f30(o.f30), f34(o.f34), f38(o.f38), f3c(o.f3c),
      s40(o.s40), f4c(o.f4c), b50(o.b50), f54(o.f54), f58(o.f58), f5c(o.f5c) {}
#pragma pack(pop)
