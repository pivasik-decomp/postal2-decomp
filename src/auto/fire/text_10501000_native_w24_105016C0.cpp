#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" int D_1050E2E0;
class UTexture { public: __declspec(dllimport) UTexture(const UTexture&); };
struct Obj : public UTexture {
    void* vptr;
    char pad[0xc0];
    int fc4, fc8, fcc, fd0, fd4;
    unsigned char fd8, fd9;
};
extern "C" Obj* __fastcall func_105016C0(Obj* self, void*, const Obj* other) {
    __assume(self != 0);
    new (self) UTexture(*other);
    self->vptr = &D_1050E2E0;
    self->fc4 = other->fc4;
    self->fc8 = other->fc8;
    self->fcc = other->fcc;
    self->fd0 = other->fd0;
    self->fd4 = other->fd4;
    self->fd8 = other->fd8;
    self->fd9 = other->fd9;
    return self;
}
