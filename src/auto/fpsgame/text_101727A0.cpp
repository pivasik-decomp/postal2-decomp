#include "common.h"

extern "C" __declspec(dllimport) void f40_iat_0(void);
extern "C" char D_1018A7C0[];

extern "C" void * __fastcall func_101727A0(void *self, int _edx) {
    ((void (__fastcall *)(void *, int))f40_iat_0)(self, _edx);
    *(void **)self = D_1018A7C0;
    return self;
}
