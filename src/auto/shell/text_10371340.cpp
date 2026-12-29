#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" int D_1037F380;
class UCameraEffect { public: __declspec(dllimport) UCameraEffect(const UCameraEffect&); };
struct Obj : public UCameraEffect {
    void* vptr;
    char pad[0x2c];
    int f30, f34, f38, f3c, f40;
    unsigned char f44;
};
extern "C" Obj* __fastcall func_10371340(Obj* self, void*, const Obj* other) {
    __assume(self != 0);
    new (self) UCameraEffect(*other);
    self->vptr = &D_1037F380;
    self->f30 = other->f30;
    self->f34 = other->f34;
    self->f38 = other->f38;
    self->f3c = other->f3c;
    self->f40 = other->f40;
    self->f44 = other->f44;
    return self;
}
