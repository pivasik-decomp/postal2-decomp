#include "common.h"
class UObject { public: virtual ~UObject(); __declspec(dllimport) UObject& operator=(const UObject&); char pad[0x24]; };
struct FStringNoInit { char pad[0xC]; __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&); };
class Obj_101745E0 : public UObject {
public:
    FStringNoInit f28; unsigned int b0:1, b1:1;
    Obj_101745E0& func_101745E0(const Obj_101745E0& o);
};
Obj_101745E0& Obj_101745E0::func_101745E0(const Obj_101745E0& o) {
    UObject::operator=(o); f28 = o.f28; b0 = o.b0; b1 = o.b1; return *this;
}
