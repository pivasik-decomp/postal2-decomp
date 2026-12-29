#include "common.h"
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" int D_109219F8;
class FOutputDevice { public: __declspec(dllimport) FOutputDevice(); };
class FString { public: int d[3]; __declspec(dllimport) FString(const wchar_t*); };
struct Obj { void* vptr; FString s; };
extern "C" Obj* __fastcall func_10904070(Obj* self, int, const wchar_t* text) {
    __assume(self != 0);
    new (&self->s) FString(text);
    new (self) FOutputDevice();
    self->vptr = &D_109219F8;
    return self;
}
