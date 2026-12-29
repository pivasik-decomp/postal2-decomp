#include "common.h"

extern "C" __declspec(dllimport) void f40_iat_0(void);
extern "C" char D_1018A750[];

extern "C" void * __fastcall func_10172B80(void *self, int _edx, const void *other) {
    ((void (__fastcall *)(void *, int, const void *))f40_iat_0)(self, _edx, other);
    *(void **)self = D_1018A750;
    return self;
}
