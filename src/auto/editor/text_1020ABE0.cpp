#include "common.h"
class __declspec(dllimport) UFactory { public: virtual void v0(); char pad[0x64]; UFactory(const UFactory&); ~UFactory(); };
class Sub : public UFactory {
public:
    int f68, f6c, f70;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o) : UFactory(o), f68(o.f68), f6c(o.f6c), f70(o.f70) {}
