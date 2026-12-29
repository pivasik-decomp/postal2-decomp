#include "common.h"

struct __declspec(dllimport) FMemMark {
    FMemMark();
};

struct S {
    char pad[8];
    FMemMark m;
};

__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }

extern "C" void* __fastcall func_10227670(void* self) {
    __assume(self != 0);
    S* s = (S*)self;
    new (&s->m) FMemMark();
    return s;
}
