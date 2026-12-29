#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" int D_1037F290;
class UMatSubAction { public: __declspec(dllimport) UMatSubAction(const UMatSubAction&); };
struct Obj : public UMatSubAction {
    void* vptr;
    char pad[0x4c];
    int f50, f54, f58, f5c, f60;
};
extern "C" Obj* __fastcall func_10371410(Obj* self, void*, const Obj* other) {
    __assume(self != 0);
    new (self) UMatSubAction(*other);
    self->vptr = &D_1037F290;
    self->f50 = other->f50;
    self->f54 = other->f54;
    self->f58 = other->f58;
    self->f5c = other->f5c;
    self->f60 = other->f60;
    return self;
}
