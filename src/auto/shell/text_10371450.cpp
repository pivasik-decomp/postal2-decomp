#include "common.h"

extern "C" __declspec(dllimport) void f40_iat_0(void);
extern "C" char D_1037F290[];

extern "C" void * __fastcall func_10371450(void *self, int _edx) {
    ((void (__fastcall *)(void *, int))f40_iat_0)(self, _edx);
    *(void **)self = D_1037F290;
    return self;
}
