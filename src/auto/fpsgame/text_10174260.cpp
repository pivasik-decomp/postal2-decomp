#include "common.h"

extern "C" __declspec(dllimport) void f40_iat_0(void);

extern "C" void * __fastcall func_10174260(void *self, int _edx, const void *other) {
    ((void (__fastcall *)(void *, int, const void *))f40_iat_0)(self, _edx, other);
    return self;
}
