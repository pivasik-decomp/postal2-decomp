#include "common.h"
struct __declspec(dllimport) FArray { FArray(); };
struct Sub {
    FArray a;
    Sub() {}
};
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" void* __fastcall func_110251C0(void* self) {
    __assume(self != 0);
    return new (self) Sub();
}
