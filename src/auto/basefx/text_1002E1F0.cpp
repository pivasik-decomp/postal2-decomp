/* 22 functions from 0x1002E1F0 to 0x1002EA73, found by Ghidra. */
#include "common.h"

extern "C" void func_1002E26C(void) {
    int func_1002852B(...);
    func_1002852B(2);
}

#pragma optimize("s", on)
extern "C" void func_1002E275(int param_1)
{
  int func_1002B416(...);
  if (param_1 != 0) {
    param_1 -= 8;
    if (*(int *)param_1 == 0xdddd) {
      func_1002B416((int *)param_1);
    }
  }
  return;
}
extern "C" void func_1002BDAA(int);
extern "C" void (__stdcall* _imp__EnterCriticalSection)(void *);
void func_1002E5A7(int a0, u8 *a1) {
    if (a0 < 0x14) {
        func_1002BDAA(a0 + 0x10);
        *(u32 *)(a1 + 0xc) |= 0x8000;
        return;
    }
    _imp__EnterCriticalSection(a1 + 0x20);
}

extern "C" void func_1002E698(int param_1) {
    int func_1002E63E(...);
    func_1002E63E(0, param_1, 0, 4);
}

#pragma optimize("s", on)
extern "C" int* __cdecl func_1002C177();
extern "C" void __cdecl func_1002BD6F();
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002E71A(wchar_t *dst, unsigned int sizeInWords, const wchar_t *src) {
    if (!dst || !sizeInWords) {
        *func_1002C177() = 0x16;
        func_1002BD6F();
        return 0x16;
    }
    if (!src) {
        *dst = 0;
        *func_1002C177() = 0x16;
        func_1002BD6F();
        return 0x16;
    }
    wchar_t *p = dst;
    unsigned int available = sizeInWords;
    while ((*p++ = *src++) != 0 && --available > 0) {
    }
    if (available == 0) {
        *dst = 0;
        *func_1002C177() = 0x22;
        func_1002BD6F();
        return 0x22;
    }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_1002BF14(int);
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
extern "C" void func_1002E611(int idx,unsigned char* stream) {
    if(idx<20) {
        *reinterpret_cast<unsigned int*>(stream+12)&=~0x8000u;
        func_1002BF14(idx+16);
    } else _imp__LeaveCriticalSection(stream+32);
}

#pragma optimize("",on)

extern "C" unsigned int func_10031C74(unsigned int,unsigned int);
extern "C" int* func_1002C177();
extern "C" void func_1002BD6F();
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_1002E20F(unsigned int* result,unsigned int value,unsigned int mask) {
 mask &= 0xfff7ffffu;
 if ((value & mask) & 0xfcf0fce0u) {
  if (result) *result=func_10031C74(0,0);
  *func_1002C177()=22; func_1002BD6F(); return 22;
 }
 if (result) *result=func_10031C74(value,mask); else func_10031C74(value,mask);
 return 0;
}
#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern unsigned int D_10044730, D_10040054;
extern "C" int func_1002E2E1(int);
extern "C" int (__stdcall* _imp__LCMapStringW)(int,int,int,int,int,int);
extern "C" int func_1002E30B(int loc,int flags,int src,int len,int dst,int count) {
 typedef int (__stdcall* Mapper)(int,int,int,int,int,int,int,int,int);
 Mapper f=reinterpret_cast<Mapper>(D_10040054^D_10044730);
 if(f) return f(loc,flags,src,len,dst,count,0,0,0);
 return _imp__LCMapStringW(func_1002E2E1(loc),flags,src,len,dst,count);
}
#pragma optimize("",on)

extern "C" int D_10043660;
extern "C" int * __cdecl func_1002C177(void);
extern "C" void __cdecl func_1002BD6F(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002E84D(int mode) {
    int retval = 0;
    switch (mode) {
    case 0:
    case 1:
    case 2:
        retval = D_10043660;
        D_10043660 = mode;
        break;
    case 3:
        retval = D_10043660;
        break;
    default:
        *func_1002C177() = 0x16;
        func_1002BD6F();
        return -1;
    }
    return retval;
}
#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002E6AE(wchar_t *dst, unsigned int sizeInWords, const wchar_t *src) {
    if (!dst || !sizeInWords) {
        *func_1002C177() = 0x16;
        func_1002BD6F();
        return 0x16;
    }
    if (!src) {
        *dst = 0;
        *func_1002C177() = 0x16;
        func_1002BD6F();
        return 0x16;
    }
    wchar_t *p = dst;
    unsigned int available = sizeInWords;
    do {
        if (*p == 0)
            break;
        p++;
    } while (--available > 0);
    if (available == 0) {
        *dst = 0;
        *func_1002C177() = 0x16;
        func_1002BD6F();
        return 0x16;
    }
    while ((*p++ = *src++) != 0 && --available > 0) {
    }
    if (available == 0) {
        *dst = 0;
        *func_1002C177() = 0x22;
        func_1002BD6F();
        return 0x22;
    }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002E357(const unsigned short *first, const unsigned short *last, unsigned int count) {
    unsigned short f, l;
    int result = 0;
    if (count) {
        do {
            f = ((*first >= L'A') && (*first <= L'Z')) ? (*first - L'A' + L'a') : *first;
            l = ((*last >= L'A') && (*last <= L'Z')) ? (*last - L'A' + L'a') : *last;
            first++;
            last++;
        } while (--count && f && (f == l));
        result = (int)(f - l);
    }
    return result;
}
#pragma optimize("", on)


struct File_1002E5D7 {
    char *ptr;
    int cnt;
    char *base;
    int flag;
    int file;
    int charbuf;
    int bufsiz;
    char *tmpfname;
};
extern "C" File_1002E5D7 D_10040AF8[];
extern "C" File_1002E5D7 D_10040D58;
void func_1002BF14(int locknum);
extern "C" void __cdecl func_1002BDAA(int locknum);
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
extern "C" void (__stdcall* _imp__EnterCriticalSection)(void*);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1002E5D7(File_1002E5D7 *pf) {
    if (pf >= &D_10040AF8[0] && pf <= &D_10040D58) {
        pf->flag &= ~0x8000;
        func_1002BF14((int)(pf - D_10040AF8) + 0x10);
    } else {
        _imp__LeaveCriticalSection((void*)((char*)pf + 0x20));
    }
}
#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1002E568(File_1002E5D7 *pf) {
    if (pf >= &D_10040AF8[0] && pf <= &D_10040D58) {
        func_1002BDAA((int)(pf - D_10040AF8) + 0x10);
        pf->flag |= 0x8000;
    } else {
        _imp__EnterCriticalSection((void*)((char*)pf + 0x20));
    }
}
#pragma optimize("", on)

