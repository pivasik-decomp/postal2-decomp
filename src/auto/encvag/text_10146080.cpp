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


#pragma optimize("gty", on)
struct B9_SBHHeader {
    B9_SBHHeader* pNext; B9_SBHHeader* pPrev; int f8; int fc; void* pHeapData;
};
extern "C" B9_SBHHeader* D_1015CBE8;
extern "C" B9_SBHHeader D_1015ABC8;
extern "C" int D_1015ABD8;
extern "C" void* D_1016136C;
extern "C" int (__stdcall *_imp__VirtualFree)(void*, unsigned int, unsigned int);
extern "C" int (__stdcall *_imp__HeapFree)(void*, unsigned int, void*);
extern "C" void __cdecl func_10146310(B9_SBHHeader* pHeader) {
    _imp__VirtualFree(pHeader->pHeapData, 0, 0x8000);
    if (D_1015CBE8 == pHeader)
        D_1015CBE8 = pHeader->pPrev;
    if (pHeader != &D_1015ABC8) {
        pHeader->pPrev->pNext = pHeader->pNext;
        pHeader->pNext->pPrev = pHeader->pPrev;
        _imp__HeapFree(D_1016136C, 0, pHeader);
    } else {
        D_1015ABD8 = -1;
    }
}
#pragma optimize("", on)
