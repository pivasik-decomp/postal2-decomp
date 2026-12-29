#include "common.h"

extern "C" __declspec(dllimport) void f40_iat_0(void);
extern "C" char D_1018B1D4[];

extern "C" void * __fastcall func_10171B10(void *self, int _edx) {
    ((void (__fastcall *)(void *, int))f40_iat_0)(self, _edx);
    *(void **)self = D_1018B1D4;
    return self;
}
