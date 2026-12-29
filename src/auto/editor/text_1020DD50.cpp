#include "common.h"
class UObject { public: __declspec(dllimport) UObject& operator=(const UObject&); };
struct Obj_1020DD50 : public UObject {
    char pad[0x28];
    int f28;
};
extern "C" Obj_1020DD50* __fastcall func_1020DD50(Obj_1020DD50* self, void*, const Obj_1020DD50* other) {
    self->UObject::operator=(*other);
    self->f28 = other->f28;
    return self;
}
