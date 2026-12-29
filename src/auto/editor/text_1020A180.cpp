#include "common.h"
class __declspec(dllimport) UFactory { public: virtual void v0(); char pad[0x64]; UFactory(const UFactory&); ~UFactory(); };
struct __declspec(dllimport) FStringNoInit0 { FStringNoInit0(const FStringNoInit0&); ~FStringNoInit0(); char pad[0x0C]; };
struct __declspec(dllimport) FStringNoInit1 { FStringNoInit1(const FStringNoInit1&); ~FStringNoInit1(); char pad[0x0C]; };
class Sub : public UFactory {
public:
    FStringNoInit0 s0;
    FStringNoInit1 s1;
    int f80;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o)
    : UFactory(o), s0(o.s0), s1(o.s1), f80(o.f80) {}
