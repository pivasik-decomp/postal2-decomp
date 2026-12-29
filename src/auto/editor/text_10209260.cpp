#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" int D_102B9B48;
class FVector { public: int d[3]; __declspec(dllimport) FVector(); };
class FRotator { public: int d[3]; __declspec(dllimport) FRotator(); };
struct Obj {
    void* vptr;
    int f4, f8;
    FVector fc;
    int f18;
    FRotator f1c;
};
extern "C" Obj* __fastcall func_10209260(Obj* self) {
    __assume(self != 0);
    self->vptr = &D_102B9B48;
    new (&self->fc) FVector();
    new (&self->f1c) FRotator();
    return self;
}
