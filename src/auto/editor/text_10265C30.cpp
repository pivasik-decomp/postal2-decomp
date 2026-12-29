#include "common.h"
class UObject { public: virtual ~UObject(); __declspec(dllimport) UObject& operator=(const UObject&); char pad[0x24]; };
struct Sub { char pad[0xC]; Sub& D_1020253B(const Sub&); };
class FString { public: char pad[0xC]; __declspec(dllimport) FString& operator=(const FString&); };
class Obj_10265C30 : public UObject {
public:
    Sub f28; int f34; FString f38; int f44, f48, f4C;
    Obj_10265C30& func_10265C30(const Obj_10265C30& o);
};
Obj_10265C30& Obj_10265C30::func_10265C30(const Obj_10265C30& o) {
    UObject::operator=(o); f28.D_1020253B(o.f28); f34 = o.f34; f38 = o.f38; f44 = o.f44; f48 = o.f48; f4C = o.f4C; return *this;
}
