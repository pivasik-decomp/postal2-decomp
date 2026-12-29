#include "common.h"

extern "C" __declspec(dllimport) void f40_iat_0(void);
extern "C" char D_10723568[];

extern "C" void * __fastcall func_1070DE60(void *self, int _edx) {
    ((void (__fastcall *)(void *, int))f40_iat_0)(self, _edx);
    *(void **)self = D_10723568;
    return self;
}
