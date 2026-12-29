#include "common.h"
class UObject {
public:
    __declspec(dllimport) UObject& operator=(const UObject&);
};
struct FStringNoInit {
    int d[3];
    __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&);
};
struct Obj_1020E470 : public UObject {
    char pad[0x28];
    FStringNoInit f28;
};
extern "C" Obj_1020E470* __fastcall func_1020E470(Obj_1020E470* self, void*, const Obj_1020E470* other) {
    self->UObject::operator=(*other);
    self->f28 = other->f28;
    return self;
}
