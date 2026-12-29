#include "common.h"
class UObject { public: virtual ~UObject(); __declspec(dllimport) UObject& operator=(const UObject&); char pad[0x24]; };
struct Sub { char pad[0xC]; Sub& D_102029B4(const Sub&); };
class Obj_102951B0 : public UObject {
public:
    Sub f28; int f34;
    Obj_102951B0& func_102951B0(const Obj_102951B0& o);
};
Obj_102951B0& Obj_102951B0::func_102951B0(const Obj_102951B0& o) {
    UObject::operator=(o); f28.D_102029B4(o.f28); f34 = o.f34; return *this;
}
