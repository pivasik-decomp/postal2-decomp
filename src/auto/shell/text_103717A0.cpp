#include "common.h"
class UObject { public: __declspec(dllimport) UObject& operator=(const UObject&); };
struct Obj_103717A0 : public UObject {
    char pad[0x28];
    int f28;
    unsigned int b2c:1;
    int f30, f34, f38, f3c, f40;
    unsigned char f44;
};
extern "C" Obj_103717A0* __fastcall func_103717A0(Obj_103717A0* self, void*, const Obj_103717A0* other) {
    self->UObject::operator=(*other);
    self->f28 = other->f28;
    self->b2c = other->b2c;
    self->f30 = other->f30;
    self->f34 = other->f34;
    self->f38 = other->f38;
    self->f3c = other->f3c;
    self->f40 = other->f40;
    self->f44 = other->f44;
    return self;
}
