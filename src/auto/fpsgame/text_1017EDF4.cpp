/* 6 functions from 0x1017EDF4 to 0x1017F225, found by Ghidra. */
#include "common.h"

extern "C" void func_1017F0C3(void)
{
  int func_1017E23C(...);
  int iVar1;
  
  iVar1 = func_1017E23C();
  if (0 < *(int *)(iVar1 + 0x90)) {
    iVar1 = func_1017E23C();
    *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + -1;
  }
  return;
}

extern "C" unsigned char* func_1017E23C();
extern "C" void func_1017F004(int,int,unsigned*,int);
extern "C" void func_1017E800(unsigned*,int,int,int,unsigned*,unsigned,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_1017F0DD(unsigned* ex,int estab,int context,int dispatch,unsigned* info,int depth,int marker,unsigned flags) {
 unsigned char* tls=func_1017E23C();
 if(!*reinterpret_cast<int*>(tls+0x3ac) && ex[0]!=0xe06d7363u && ex[0]!=0x80000026u && (info[0]&0x1fffffff)>=0x19930522u && (info[8]&1))return 1;
 if(ex[1]&0x66) {
  if(info[1] && !depth)func_1017F004(estab,dispatch,info,-1);
  return 1;
 }
 if(!info[3] && ((info[0]&0x1fffffff)<0x19930521u || !info[7]))return 1;
 if(ex[0]==0xe06d7363u && ex[4]>=3 && ex[5]>0x19930522u) {
  typedef int (__cdecl* Handler)(unsigned*,int,int,int,unsigned*,int,int,unsigned int);
  Handler h=*reinterpret_cast<Handler*>(ex[7]+8);
  if(h)return h(ex,estab,context,dispatch,info,depth,marker,(unsigned char)flags);
 }
 func_1017E800(ex,estab,context,dispatch,info,flags,depth,marker);
 return 1;
}
#pragma optimize("",on)


struct B132_PMD { int mdisp; int pdisp; int vdisp; };
struct B132_TD { unsigned int pVFTable; void* spare; char name[1]; };
struct B132_HT { unsigned int adjectives; B132_TD* pType; int dispCatchObj; void* addressOfHandler; };
struct B132_CT { unsigned int properties; B132_TD* pType; B132_PMD thisDisplacement; int sizeOrOffset; void* copyFunction; };
struct B132_TI { unsigned int attributes; };
struct B132_ER { unsigned int ExceptionCode; unsigned int ExceptionFlags; void* ExceptionRecord; void* ExceptionAddress; unsigned int NumberParameters; unsigned int magic; void* pExceptionObject; void* pThrowInfo; };

extern "C" int __cdecl func_1017F230(const char *a, const char *b);
extern "C" __declspec(noreturn) void __cdecl func_1017DA4C(void);
#pragma optimize("s", on)
extern "C" int __cdecl func_1017F1BE(B132_HT* pCatch, B132_CT* pCatchable, B132_TI* pThrow) {
    if (!pCatch->pType || !pCatch->pType->name[0]) return 1;
    if ((pCatch->adjectives & 0x80) && (pCatchable->properties & 0x10)) return 1;
    if (pCatch->pType != pCatchable->pType && func_1017F230(pCatch->pType->name, pCatchable->pType->name) != 0)
        return 0;
    return ((pCatchable->properties & 2) == 0 || (pCatch->adjectives & 8) != 0)
        && ((pThrow->attributes & 1) == 0 || (pCatch->adjectives & 1) != 0)
        && ((pThrow->attributes & 2) == 0 || (pCatch->adjectives & 2) != 0);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int __cdecl func_1017EFB6(unsigned int** pExPtrs) {
    if (**pExPtrs == 0xE0434352u || **pExPtrs == 0xE0434F4Du) {
        if (*(int*)(func_1017E23C() + 0x90) > 0)
            *(int*)(func_1017E23C() + 0x90) -= 1;
    } else if (**pExPtrs == 0xE06D7363u) {
        *(int*)(func_1017E23C() + 0x90) = 0;
        func_1017DA4C();
    }
    return 0;
}
#pragma optimize("", on)

extern "C" void* (__cdecl* D_1019F9A0)(void);
extern "C" int __cdecl func_10182FA4(void* p, unsigned int size);
extern "C" int __cdecl func_10182FA4_1(void* p);
extern "C" void* __cdecl func_1017ED41(void* ptr, const void* pmd);
extern "C" void* __cdecl func_10182960(void* dst, const void* src, unsigned int size);
extern "C" void __cdecl func_1017DA14(void);

#pragma optimize("s", on)
extern "C" int __cdecl func_1017EDF4(B132_ER* pExcept, unsigned char* pRN, B132_HT* pCatch, B132_CT* pConv) {
    int retval = 0;
    if (!pCatch->pType || !pCatch->pType->name[0] || (pCatch->dispCatchObj == 0 && !(pCatch->adjectives & 0x80000000u)))
        return 0;

    void** pCatchBuffer;
    if (pCatch->adjectives & 0x80000000u)
        pCatchBuffer = (void**)pRN;
    else
        pCatchBuffer = (void**)(pRN + 12 + pCatch->dispCatchObj);

    __try {
        if ((pCatch->adjectives & 0x80u) && (pConv->properties & 0x10u) && D_1019F9A0 != 0) {
            void* pProxy = D_1019F9A0();
            if (func_10182FA4(pProxy, 1) && func_10182FA4(pCatchBuffer, 1)) {
                *pCatchBuffer = pProxy;
                *pCatchBuffer = func_1017ED41(*pCatchBuffer, &pConv->thisDisplacement);
            } else {
                func_1017DA14();
            }
        } else if (pCatch->adjectives & 0x8u) {
            if (func_10182FA4(pExcept->pExceptionObject, 1) && func_10182FA4(pCatchBuffer, 1)) {
                *pCatchBuffer = pExcept->pExceptionObject;
                *pCatchBuffer = func_1017ED41(*pCatchBuffer, &pConv->thisDisplacement);
            } else {
                func_1017DA14();
            }
        } else if (pConv->properties & 1u) {
            if (func_10182FA4(pExcept->pExceptionObject, 1) && func_10182FA4(pCatchBuffer, 1)) {
                func_10182960(pCatchBuffer, pExcept->pExceptionObject, (unsigned int)pConv->sizeOrOffset);
                if (pConv->sizeOrOffset == 4 && *pCatchBuffer != 0) {
                    *pCatchBuffer = func_1017ED41(*pCatchBuffer, &pConv->thisDisplacement);
                }
            } else {
                func_1017DA14();
            }
        } else if (pConv->copyFunction == 0) {
            if (func_10182FA4(pExcept->pExceptionObject, 1) && func_10182FA4(pCatchBuffer, 1)) {
                func_10182960(pCatchBuffer, func_1017ED41(pExcept->pExceptionObject, &pConv->thisDisplacement), (unsigned int)pConv->sizeOrOffset);
            } else {
                func_1017DA14();
            }
        } else {
            if (func_10182FA4(pExcept->pExceptionObject, 1) && func_10182FA4(pCatchBuffer, 1) && func_10182FA4_1(pConv->copyFunction)) {
                retval = (pConv->properties & 4u) ? 2 : 1;
            } else {
                func_1017DA14();
            }
        }
    } __except (1) {
        func_1017DA4C();
    }
    return retval;
}
#pragma optimize("", on)
