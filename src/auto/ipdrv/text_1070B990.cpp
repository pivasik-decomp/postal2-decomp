#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" int D_10722990, D_10722A48;
class UNetDriver { public: __declspec(dllimport) UNetDriver(); };
struct Obj : public UNetDriver {
    void* vptr;
    char pad[0x24];
    void* vptr28;
};
extern "C" Obj* __fastcall func_1070B990(Obj* self) {
    __assume(self != 0);
    new (self) UNetDriver();
    self->vptr = &D_10722990;
    self->vptr28 = &D_10722A48;
    return self;
}
