#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
enum EName { NAME_None = 0 };
class FName { public: int Index; __declspec(dllimport) FName(EName); };
struct Obj { int f0; FName f4; int f8; };
extern "C" Obj* __fastcall func_1024CEE0(Obj* self) {
    __assume(self != 0);
    self->f0 = 0;
    new (&self->f4) FName(NAME_None);
    self->f8 = 0;
    return self;
}
