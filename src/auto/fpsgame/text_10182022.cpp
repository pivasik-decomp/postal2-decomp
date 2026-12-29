/* 11 functions from 0x10182022 to 0x101823F5, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10181FF7(int, int, int, int, int);
void func_10181FF7(void*, void*, void*, void*, void*);
void func_10182022(void) {
    func_10181FF7(0, 0, 0, 0, 0);
}

void func_10182185(void) {
    int func_101821C7(...);
    func_101821C7(10);
}

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_101821DC(void)
{
  int func_10184B23(...);
  extern undefined4 D_1019FD38;
  int func_10182239(...);
  int iVar1;
  
  iVar1 = func_10184B23(3);
  if (iVar1 != 1) {
    iVar1 = func_10184B23(3);
    if (iVar1 != 0) {
      return;
    }
    if (D_1019FD38 != 1) {
      return;
    }
  }
  func_10182239(0xfc);
  func_10182239(0xff);
  return;
}
#pragma optimize("",on)

extern int D_1019A9D8[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(int);
#pragma optimize("s",on)
#pragma optimize("y",off)
void func_101821C7(int idx) {
 _imp__LeaveCriticalSection(D_1019A9D8[idx*2]);
}
#pragma optimize("",on)

struct ErrmapEntry_10182215 {
    int oserr;
    int err;
};
extern "C" ErrmapEntry_10182215 D_1018D3A8[];
extern "C" int D_1018D3AC[];
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10182215(int oserr) {
    for (unsigned int i = 0; i < 0x17u; i++) {
        if (oserr == D_1018D3A8[i].oserr)
            return D_1018D3AC[i * 2];
    }
    return 0;
}
#pragma optimize("", on)


extern "C" int __cdecl func_101820E5(int locknum);
extern "C" void __cdecl func_1017DBFB(int rterrnum);
extern "C" void (__stdcall* _imp__EnterCriticalSection)(void*);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1018205D(int locknum) {
    if (D_1019A9D8[locknum * 2] == 0) {
        if (!func_101820E5(locknum))
            func_1017DBFB(0x11);
    }
    _imp__EnterCriticalSection((void*)D_1019A9D8[locknum * 2]);
}
#pragma optimize("", on)



extern "C" unsigned char D_1019FBE8[];
extern "C" unsigned char D_1019AAF8[];
extern "C" int __cdecl func_10181865(void *cs, unsigned int spin, unsigned int flags);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1018218E(void) {
    int *p = D_1019A9D8;
    unsigned char *cs = D_1019FBE8;
    do {
        if (p[1] == 1) {
            p[0] = (int)cs;
            cs += 0x18;
            func_10181865((void*)p[0], 0xfa0, 0);
        }
        p += 2;
    } while ((int)p < (int)D_1019AAF8);
    return 1;
}
#pragma optimize("", on)



extern "C" void (__stdcall* _imp__DeleteCriticalSection)(void*);
extern "C" void __cdecl func_10181686(void*);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10182091(void) {
    int *p = D_1019A9D8;
    do {
        void *lock = (void*)p[0];
        if (lock && p[1] != 1) {
            _imp__DeleteCriticalSection(lock);
            func_10181686(lock);
            p[0] = 0;
        }
        p += 2;
    } while ((int)p < (int)D_1019AAF8);

    p = D_1019A9D8;
    do {
        if (p[0] && p[1] == 1)
            _imp__DeleteCriticalSection((void*)p[0]);
        p += 2;
    } while ((int)p < (int)D_1019AAF8);
}
#pragma optimize("", on)



extern "C" int __stdcall func_10188426(unsigned int);
extern "C" void __cdecl func_10181EC5(unsigned int, unsigned int, unsigned int);
extern "C" void __cdecl func_10181B6C(unsigned int);
extern "C" void __cdecl __fastfail(unsigned int);
#pragma intrinsic(__fastfail)

#pragma optimize("s", on)
extern "C" void __cdecl func_10182032(void) {
    if (func_10188426(0x17))
        __fastfail(5);
    func_10181EC5(2, 0xC0000417, 1);
    func_10181B6C(0xC0000417);
}
#pragma optimize("", on)

