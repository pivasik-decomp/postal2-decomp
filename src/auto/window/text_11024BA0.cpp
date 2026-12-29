#include "common.h"
struct __declspec(dllimport) FArray {
protected:
    FArray(int, int);
};
struct Sub : public FArray {
    Sub(int n) : FArray(n, 1) {}
};
__forceinline void* operator new(unsigned int, void* p) { __assume(p != 0); return p; }
extern "C" void* __fastcall func_11024BA0(void* self, int, int a) {
    __assume(self != 0);
    return new (self) Sub(a);
}
