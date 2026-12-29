#include "common.h"
class __declspec(dllimport) UObject { public: virtual void v0(); char pad[0x24]; UObject(const UObject&); ~UObject(); };
class Sub : public UObject {
public:
    int f28;
    Sub(const Sub& o);
};
Sub::Sub(const Sub& o) : UObject(o), f28(o.f28) {}
