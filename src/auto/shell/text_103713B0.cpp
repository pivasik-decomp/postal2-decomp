#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" int D_1037F308;
class UMatSubAction { public: __declspec(dllimport) UMatSubAction(const UMatSubAction&); };
struct Obj : public UMatSubAction {
    void* vptr;
    char pad[0x4c];
    unsigned char f50;
    char pad51[3];
    unsigned int b54:1;
};
extern "C" Obj* __fastcall func_103713B0(Obj* self, void*, const Obj* other) {
    __assume(self != 0);
    new (self) UMatSubAction(*other);
    self->vptr = &D_1037F308;
    self->f50 = other->f50;
    self->b54 = other->b54;
    return self;
}
