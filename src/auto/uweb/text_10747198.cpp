/* 8 functions from 0x10747198 to 0x10747304, found by Ghidra. */
#include "common.h"

void func_107472D4(void) {
    int func_10747AA2(...);
    func_10747AA2(8);
}

#pragma optimize("s", on)
#pragma optimize("y", off)
int func_107472DD(int x) {
    int func_10747234(int);
    return (func_10747234(x) != 0) - 1;
}
#pragma optimize("", on)

extern "C" int* (__cdecl* _imp___calloc_crt)(unsigned int,unsigned int);
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
extern void* D_107522D8;
extern void* D_107522C8;
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_107471F8() {
 if (D_107522D8) return 0;
 int* table=_imp___calloc_crt(32,4);
 D_107522C8=D_107522D8=_imp__EncodePointer(table);
 if (!table) return 24;
 *table=0;
 return 0;
}
#pragma optimize("",on)
