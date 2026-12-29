#include "common.h"

#pragma pack(push, 4)
struct __declspec(dllimport) FStringNoInit {
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
    char pad[0xC];
};
class __declspec(dllimport) UObject {
public:
    UObject(const UObject&);
    virtual ~UObject();
    char pad[0x24];
};
class Base : public UObject {
public:
    FStringNoInit s28;
    unsigned int b0 : 1;
    unsigned int b1 : 1;
    Base(const Base& o) : UObject(o), s28(o.s28), b0(o.b0), b1(o.b1) {}
};
class Sub : public Base {
public:
    Sub(const Sub&);
};
Sub::Sub(const Sub& o) : Base(o) {}
#pragma pack(pop)
