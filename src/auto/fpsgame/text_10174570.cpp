#include "common.h"
class UObject { public: virtual ~UObject(); __declspec(dllimport) UObject& operator=(const UObject&); char pad[0x24]; };
struct FStringNoInit { char pad[0xC]; __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&); };
class Obj_10174570 : public UObject {
public:
    FStringNoInit f28; unsigned int b0:1, b1:1; int f38, f3C;
    Obj_10174570& func_10174570(const Obj_10174570& o);
};
Obj_10174570& Obj_10174570::func_10174570(const Obj_10174570& o) {
    UObject::operator=(o); f28 = o.f28; b0 = o.b0; b1 = o.b1; f38 = o.f38; f3C = o.f3C; return *this;
}
