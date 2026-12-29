#include "common.h"
class UObject { public: virtual ~UObject(); __declspec(dllimport) UObject& operator=(const UObject&); char pad[0x24]; };
class FString { public: char pad[0xC]; __declspec(dllimport) FString& operator=(const FString&); };
class Obj_1020E540 : public UObject {
public:
    int f28; FString f2C;
    Obj_1020E540& func_1020E540(const Obj_1020E540& o);
};
Obj_1020E540& Obj_1020E540::func_1020E540(const Obj_1020E540& o) {
    UObject::operator=(o); f28 = o.f28; f2C = o.f2C; return *this;
}
