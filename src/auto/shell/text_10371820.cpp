#include "common.h"

extern "C" __declspec(dllimport) void f39_iat_0(void);

extern "C" void * __fastcall func_10371820(void *self, int _edx, const void *other) {
    ((void (__fastcall *)(void *, int, const void *))f39_iat_0)(self, _edx, other);
    *(int *)((char *)self + 0x50) = *(const int *)((const char *)other + 0x50);
    *(int *)((char *)self + 0x54) = *(const int *)((const char *)other + 0x54);
    *(int *)((char *)self + 0x58) = *(const int *)((const char *)other + 0x58);
    *(int *)((char *)self + 0x5c) = *(const int *)((const char *)other + 0x5c);
    *(int *)((char *)self + 0x60) = *(const int *)((const char *)other + 0x60);
    return self;
}
