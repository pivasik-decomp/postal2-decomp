/* 6 functions from 0x10374A24 to 0x10374E55, found by Ghidra. */
#include "common.h"

extern "C" void func_10374CF3(void)
{
  int func_10373E6C(...);
  int iVar1;
  
  iVar1 = func_10373E6C();
  if (0 < *(int *)(iVar1 + 0x90)) {
    iVar1 = func_10373E6C();
    *(int *)(iVar1 + 0x90) = *(int *)(iVar1 + 0x90) + -1;
  }
  return;
}

extern "C" unsigned char* func_10373E6C();
extern "C" void func_10374C34(int,int,unsigned*,int);
extern "C" void func_10374430(unsigned*,int,int,int,unsigned*,unsigned,int,int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_10374D0D(unsigned* ex,int estab,int context,int dispatch,unsigned* info,int depth,int marker,unsigned flags) {
 unsigned char* tls=func_10373E6C();
 if(!*reinterpret_cast<int*>(tls+0x3ac) && ex[0]!=0xe06d7363u && ex[0]!=0x80000026u && (info[0]&0x1fffffff)>=0x19930522u && (info[8]&1))return 1;
 if(ex[1]&0x66) {
  if(info[1] && !depth)func_10374C34(estab,dispatch,info,-1);
  return 1;
 }
 if(!info[3] && ((info[0]&0x1fffffff)<0x19930521u || !info[7]))return 1;
 if(ex[0]==0xe06d7363u && ex[4]>=3 && ex[5]>0x19930522u) {
  typedef int (__cdecl* Handler)(unsigned*,int,int,int,unsigned*,int,int,unsigned int);
  Handler h=*reinterpret_cast<Handler*>(ex[7]+8);
  if(h)return h(ex,estab,context,dispatch,info,depth,marker,(unsigned char)flags);
 }
 func_10374430(ex,estab,context,dispatch,info,flags,depth,marker);
 return 1;
}
#pragma optimize("",on)

extern "C" __declspec(noreturn) void __cdecl func_1037347D(void);
#pragma optimize("gs", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10374BE6(unsigned int **pExcept) {
    unsigned int code = **pExcept;
    if (code == 0xE0434352 || code == 0xE0434F4D) {
        if (*reinterpret_cast<int*>(func_10373E6C() + 0x90) > 0)
            (*reinterpret_cast<int*>(func_10373E6C() + 0x90))--;
    } else if (code == 0xE06D7363) {
        *reinterpret_cast<int*>(func_10373E6C() + 0x90) = 0;
        func_1037347D();
    }
    return 0;
}
#pragma optimize("", on)


struct B132_PMD { int mdisp; int pdisp; int vdisp; };
struct B132_TD { unsigned int pVFTable; void* spare; char name[1]; };
struct B132_HT { unsigned int adjectives; B132_TD* pType; int dispCatchObj; void* addressOfHandler; };
struct B132_CT { unsigned int properties; B132_TD* pType; B132_PMD thisDisplacement; int sizeOrOffset; void* copyFunction; };
struct B132_TI { unsigned int attributes; };
struct B132_ER { unsigned int ExceptionCode; unsigned int ExceptionFlags; void* ExceptionRecord; void* ExceptionAddress; unsigned int NumberParameters; unsigned int magic; void* pExceptionObject; void* pThrowInfo; };

extern "C" int __cdecl func_10374E60(const char *a, const char *b);
extern "C" __declspec(noreturn) void __cdecl func_1037347D(void);
#pragma optimize("s", on)
extern "C" int __cdecl func_10374DEE(B132_HT* pCatch, B132_CT* pCatchable, B132_TI* pThrow) {
    if (!pCatch->pType || !pCatch->pType->name[0]) return 1;
    if ((pCatch->adjectives & 0x80) && (pCatchable->properties & 0x10)) return 1;
    if (pCatch->pType != pCatchable->pType && func_10374E60(pCatch->pType->name, pCatchable->pType->name) != 0)
        return 0;
    return ((pCatchable->properties & 2) == 0 || (pCatch->adjectives & 8) != 0)
        && ((pThrow->attributes & 1) == 0 || (pCatch->adjectives & 1) != 0)
        && ((pThrow->attributes & 2) == 0 || (pCatch->adjectives & 2) != 0);
}
#pragma optimize("", on)

extern "C" void* (__cdecl* D_103899F0)(void);
extern "C" int __cdecl func_10378664(void* p, unsigned int size);
extern "C" int __cdecl func_10378664_1(void* p);
extern "C" void* __cdecl func_10374971(void* ptr, const void* pmd);
extern "C" void* __cdecl func_10378020(void* dst, const void* src, unsigned int size);
extern "C" void __cdecl func_10373445(void);

#pragma optimize("s", on)
extern "C" int __cdecl func_10374A24(B132_ER* pExcept, unsigned char* pRN, B132_HT* pCatch, B132_CT* pConv) {
    int retval = 0;
    if (!pCatch->pType || !pCatch->pType->name[0] || (pCatch->dispCatchObj == 0 && !(pCatch->adjectives & 0x80000000u)))
        return 0;

    void** pCatchBuffer;
    if (pCatch->adjectives & 0x80000000u)
        pCatchBuffer = (void**)pRN;
    else
        pCatchBuffer = (void**)(pRN + 12 + pCatch->dispCatchObj);

    __try {
        if ((pCatch->adjectives & 0x80u) && (pConv->properties & 0x10u) && D_103899F0 != 0) {
            void* pProxy = D_103899F0();
            if (func_10378664(pProxy, 1) && func_10378664(pCatchBuffer, 1)) {
                *pCatchBuffer = pProxy;
                *pCatchBuffer = func_10374971(*pCatchBuffer, &pConv->thisDisplacement);
            } else {
                func_10373445();
            }
        } else if (pCatch->adjectives & 0x8u) {
            if (func_10378664(pExcept->pExceptionObject, 1) && func_10378664(pCatchBuffer, 1)) {
                *pCatchBuffer = pExcept->pExceptionObject;
                *pCatchBuffer = func_10374971(*pCatchBuffer, &pConv->thisDisplacement);
            } else {
                func_10373445();
            }
        } else if (pConv->properties & 1u) {
            if (func_10378664(pExcept->pExceptionObject, 1) && func_10378664(pCatchBuffer, 1)) {
                func_10378020(pCatchBuffer, pExcept->pExceptionObject, (unsigned int)pConv->sizeOrOffset);
                if (pConv->sizeOrOffset == 4 && *pCatchBuffer != 0) {
                    *pCatchBuffer = func_10374971(*pCatchBuffer, &pConv->thisDisplacement);
                }
            } else {
                func_10373445();
            }
        } else if (pConv->copyFunction == 0) {
            if (func_10378664(pExcept->pExceptionObject, 1) && func_10378664(pCatchBuffer, 1)) {
                func_10378020(pCatchBuffer, func_10374971(pExcept->pExceptionObject, &pConv->thisDisplacement), (unsigned int)pConv->sizeOrOffset);
            } else {
                func_10373445();
            }
        } else {
            if (func_10378664(pExcept->pExceptionObject, 1) && func_10378664(pCatchBuffer, 1) && func_10378664_1(pConv->copyFunction)) {
                retval = (pConv->properties & 4u) ? 2 : 1;
            } else {
                func_10373445();
            }
        }
    } __except (1) {
        func_1037347D();
    }
    return retval;
}
#pragma optimize("", on)
