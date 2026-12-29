#include "common.h"
class __declspec(dllimport) UFactory {
public:
    virtual ~UFactory();
    UFactory(const UFactory&);
    char pad[0x64];
};
class Sub : public UFactory {
public:
    int f0, f1, f2, f3, f4;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : UFactory(o), f0(o.f0), f1(o.f1), f2(o.f2), f3(o.f3), f4(o.f4) {}
