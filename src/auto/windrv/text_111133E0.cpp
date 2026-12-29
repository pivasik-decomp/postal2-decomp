#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" int D_111225B8;
class WWindow { public: __declspec(dllimport) WWindow(const WWindow&); };
struct Obj : public WWindow {
    void* vptr;
    char pad[0x38];
    int f3c;
};
extern "C" Obj* __fastcall func_111133E0(Obj* self, void*, const Obj* other) {
    __assume(self != 0);
    new (self) WWindow(*other);
    self->vptr = &D_111225B8;
    self->f3c = other->f3c;
    return self;
}
