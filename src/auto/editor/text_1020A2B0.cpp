#include "common.h"

class __declspec(dllimport) UObject {
public:
    virtual ~UObject();
    UObject(const UObject&);
    char pad[0x24];
};
struct __declspec(dllimport) FStringNoInit {
    FStringNoInit(const FStringNoInit&);
    ~FStringNoInit();
    char pad[0x0C];
};

class Sub : public UObject {
public:
    FStringNoInit m0;
    Sub(const Sub& o);
};

Sub::Sub(const Sub& o) : UObject(o), m0(o.m0) {}
