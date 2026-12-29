#include "common.h"

extern "C" __declspec(dllimport) void f39_iat_0(void);

extern "C" void * __fastcall func_1020E720(void *self, int _edx, const void *other) {
    ((void (__fastcall *)(void *, int, const void *))f39_iat_0)(self, _edx, other);
    *(int *)((char *)self + 0x68) = *(const int *)((const char *)other + 0x68);
    *(int *)((char *)self + 0x6c) = *(const int *)((const char *)other + 0x6c);
    *(int *)((char *)self + 0x70) = *(const int *)((const char *)other + 0x70);
    *(int *)((char *)self + 0x74) = *(const int *)((const char *)other + 0x74);
    *(int *)((char *)self + 0x78) = *(const int *)((const char *)other + 0x78);
    return self;
}
