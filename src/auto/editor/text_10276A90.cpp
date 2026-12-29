#include "common.h"
class UObject { public: virtual ~UObject(); __declspec(dllimport) UObject& operator=(const UObject&); char pad[0x24]; };
class FString { public: char pad[0xC]; __declspec(dllimport) FString& operator=(const FString&); };
struct Sub { char pad[0xC]; Sub& D_10202897(const Sub&); };
class Obj_10276A90 : public UObject {
public:
    int f28; FString f2C; int f38; Sub f3C;
    Obj_10276A90& func_10276A90(const Obj_10276A90& o);
};
Obj_10276A90& Obj_10276A90::func_10276A90(const Obj_10276A90& o) {
    UObject::operator=(o); f28 = o.f28; f2C = o.f2C; f38 = o.f38; f3C.D_10202897(o.f3C); return *this;
}
