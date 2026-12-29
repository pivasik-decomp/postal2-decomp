/* 11 functions from 0x1002BD6F to 0x1002C142, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_1002BD44(int, int, int, int, int);
void func_1002BD6F(void) {
    func_1002BD44(0, 0, 0, 0, 0);
}

void func_1002BED2(void) {
    int func_1002BF14(...);
    func_1002BF14(10);
}

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_1002BF29(void)
{
  int func_1002E84D(...);
  extern undefined4 D_10042FA8;
  int func_1002BF86(...);
  int iVar1;
  
  iVar1 = func_1002E84D(3);
  if (iVar1 != 1) {
    iVar1 = func_1002E84D(3);
    if (iVar1 != 0) {
      return;
    }
    if (D_10042FA8 != 1) {
      return;
    }
  }
  func_1002BF86(0xfc);
  func_1002BF86(0xff);
  return;
}
#pragma optimize("",on)

extern int D_10040100[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002BF14(int idx) {
 _imp__LeaveCriticalSection(D_10040100[idx*2]);
}
#pragma optimize("",on)

struct ErrmapEntry_1002BF62 {
    int oserr;
    int err;
};
extern "C" ErrmapEntry_1002BF62 D_10036620[];
extern "C" int D_10036624[];
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002BF62(int oserr) {
    for (unsigned int i = 0; i < 0x17u; i++) {
        if (oserr == D_10036620[i].oserr)
            return D_10036624[i * 2];
    }
    return 0;
}
#pragma optimize("", on)


extern "C" int __cdecl func_1002BE32(int locknum);
extern "C" void __cdecl func_1002852B(int rterrnum);
extern "C" void (__stdcall* _imp__EnterCriticalSection)(void*);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1002BDAA(int locknum) {
    if (D_10040100[locknum * 2] == 0) {
        if (!func_1002BE32(locknum))
            func_1002852B(0x11);
    }
    _imp__EnterCriticalSection((void*)D_10040100[locknum * 2]);
}
#pragma optimize("", on)



extern "C" unsigned char D_10042E58[];
extern "C" unsigned char D_10040220[];
extern "C" int __cdecl func_1002B5F5(void *cs, unsigned int spin, unsigned int flags);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002BEDB(void) {
    int *p = D_10040100;
    unsigned char *cs = D_10042E58;
    do {
        if (p[1] == 1) {
            p[0] = (int)cs;
            cs += 0x18;
            func_1002B5F5((void*)p[0], 0xfa0, 0);
        }
        p += 2;
    } while ((int)p < (int)D_10040220);
    return 1;
}
#pragma optimize("", on)



extern "C" void (__stdcall* _imp__DeleteCriticalSection)(void*);
extern "C" void __cdecl func_1002B416(void*);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1002BDDE(void) {
    int *p = D_10040100;
    do {
        void *lock = (void*)p[0];
        if (lock && p[1] != 1) {
            _imp__DeleteCriticalSection(lock);
            func_1002B416(lock);
            p[0] = 0;
        }
        p += 2;
    } while ((int)p < (int)D_10040220);

    p = D_10040100;
    do {
        if (p[0] && p[1] == 1)
            _imp__DeleteCriticalSection((void*)p[0]);
        p += 2;
    } while ((int)p < (int)D_10040220);
}
#pragma optimize("", on)



extern "C" int __stdcall func_10033AC6(unsigned int);
extern "C" void __cdecl func_1002BC12(unsigned int, unsigned int, unsigned int);
extern "C" void __cdecl func_1002B8FC(unsigned int);
extern "C" void __cdecl __fastfail(unsigned int);
#pragma intrinsic(__fastfail)

#pragma optimize("s", on)
extern "C" void __cdecl func_1002BD7F(void) {
    if (func_10033AC6(0x17))
        __fastfail(5);
    func_1002BC12(2, 0xC0000417, 1);
    func_1002B8FC(0xC0000417);
}
#pragma optimize("", on)

