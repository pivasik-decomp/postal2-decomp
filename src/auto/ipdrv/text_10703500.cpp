#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
class FString { public: int d[3]; __declspec(dllimport) FString(); };
struct Obj { FString s; };
extern "C" Obj* __fastcall func_10703500(Obj* self) {
    __assume(self != 0);
    new (&self->s) FString();
    return self;
}
