#include "common.h"
class UMatSubAction { public: __declspec(dllimport) UMatSubAction& operator=(const UMatSubAction&); };
struct Obj_103717F0 : public UMatSubAction {
    char pad[0x50];
    unsigned char f50;
    char pad51[3];
    unsigned int b54:1;
};
extern "C" Obj_103717F0* __fastcall func_103717F0(Obj_103717F0* self, void*, const Obj_103717F0* other) {
    self->UMatSubAction::operator=(*other);
    self->f50 = other->f50;
    self->b54 = other->b54;
    return self;
}
