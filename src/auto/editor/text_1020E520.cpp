#include "common.h"

extern "C" __declspec(dllimport) void f40_iat_0(void);

extern "C" void * __fastcall func_1020E520(void *self, int _edx, const void *other) {
    ((void (__fastcall *)(void *, int, const void *))f40_iat_0)(self, _edx, other);
    return self;
}
