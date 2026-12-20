/* 1 function from 0x10230390 to 0x1023042A, found by Ghidra. */
#include "common.h"
#include "array_cleanup.h"

extern "C" void __cdecl __imp__appFailAssert__YAXPBD0H_Z(const char*, const char*, int);
extern "C" void __fastcall __imp__Remove_FArray__QAEXHHH_Z(void* self, void* edx, int, int, int);
extern "C" void __fastcall __imp___1FArray__QAE_XZ(void* self, void* edx);
extern "C" char _D_102B98E0[];
extern "C" char _D_102BAF00[];
extern "C" char _D_102BAF14[];
void __fastcall func_10230390(FArray *self) {
    extern const char D_102B98E0[], D_102BAF00[], D_102BAF14[];
    ArrayCleanup cleanup = {self};
    int count = self->count;
    if (count < 0) appFailAssert(D_102BAF00, D_102B98E0, 529);
    if (count > self->count) appFailAssert(D_102BAF14, D_102B98E0, 530);
    self->Remove(0, count, 24);
}
