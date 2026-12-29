#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" int D_107228C0, D_10722978, D_10722984;
class UNetConnection { public: __declspec(dllimport) UNetConnection(); };
struct Obj : public UNetConnection {
    void* vptr;
    char pad[0x24];
    void* vptr28;
    void* vptr2c;
};
extern "C" Obj* __fastcall func_1070B9B0(Obj* self) {
    __assume(self != 0);
    new (self) UNetConnection();
    self->vptr = &D_107228C0;
    self->vptr28 = &D_10722978;
    self->vptr2c = &D_10722984;
    return self;
}
