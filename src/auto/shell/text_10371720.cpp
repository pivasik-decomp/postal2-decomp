#include "common.h"
class UObject {
public:
    __declspec(dllimport) UObject& operator=(const UObject&);
};
struct FStringNoInit {
    int d[3];
    __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&);
};
struct Obj_10371720 : public UObject {
    char pad[0x28];
    int f28;
    unsigned int b2c : 1;
    int f30, f34, f38, f3c;
    FStringNoInit f40;
    int f4c;
    unsigned int b50 : 1;
    int f54, f58, f5c;
};
extern "C" Obj_10371720* __fastcall func_10371720(Obj_10371720* self, void*, const Obj_10371720* other) {
    self->UObject::operator=(*other);
    self->f28 = other->f28;
    self->b2c = other->b2c;
    self->f30 = other->f30;
    self->f34 = other->f34;
    self->f38 = other->f38;
    self->f3c = other->f3c;
    self->f40 = other->f40;
    self->f4c = other->f4c;
    self->b50 = other->b50;
    self->f54 = other->f54;
    self->f58 = other->f58;
    self->f5c = other->f5c;
    return self;
}
