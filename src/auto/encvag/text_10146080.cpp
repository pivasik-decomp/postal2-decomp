/* 19 functions from 0x10146080 to 0x10146C9C, found by Ghidra. */
#include "common.h"

#pragma optimize("t", off)
void __stdcall func_10146080(void);
int __stdcall func_10146080(int);
__declspec(noreturn) int func_10146080(...);
void func_1014617E(void) {
    int func_10146080(...);
    func_10146080();
}

#pragma optimize("s", off)
#pragma optimize("t", on)
extern int (__cdecl *D_101601C8)(void*);
int func_10146B20(void* value) {
    int (__cdecl *f)(void*)=D_101601C8;
    if(f && f(value)) return 1;
    return 0;
}
#pragma optimize("t", off)


typedef int (__stdcall *LegacyExceptFilter23)(int**);
extern LegacyExceptFilter23 D_101601CC;
extern int func_10147FC0(void*);

#pragma optimize("t",on)
int __stdcall func_10146B40(int** p) {
    int* ex=*p;
    if((unsigned)ex[0]==0xe06d7363u && ex[4]==3 && ex[5]==0x19930520) {
        ((void (__stdcall*)())func_10146080)();
        return 1;
    }
    if(D_101601CC && func_10147FC0((void*)D_101601CC)) return D_101601CC(p);
    return 0;
}
#pragma optimize("t",off)
