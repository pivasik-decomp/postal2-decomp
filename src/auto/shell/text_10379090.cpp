/* 20 functions from 0x10379090 to 0x1037980A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s", on)
extern "C" void func_10376C4A(int);
extern "C" void (__stdcall * _imp__EnterCriticalSection)(void *);
void func_103791EE(int a0, u8 *a1) {
    if (a0 < 0x14) {
        func_10376C4A(a0 + 0x10);
        *(u32 *)(a1 + 0xc) |= 0x8000;
        return;
    }
    _imp__EnterCriticalSection(a1 + 0x20);
}

void func_103792DF(int param_1) {
    int func_10379285(...);
    func_10379285(0, param_1, 0, 4);
}

int func_103793BD(const unsigned short* s){const unsigned short* p=s;while(*p++);return p-s-1;}

void func_103796BA(int param_1)
{
  int func_10376275(...);
  if (param_1 != 0) {
    param_1 -= 8;
    if (*(int *)param_1 == 0xdddd) {
      func_10376275((int *)param_1);
    }
  }
  return;
}

#pragma optimize("s",on)
#pragma optimize("y",off)
undefined4 func_103796D8(undefined4 param_1)
{
  int func_1037979C(...);
  extern undefined D_103819C8;
  extern undefined D_103819CC;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = 0xe3;
  do {
    iVar3 = (iVar2 + iVar4) / 2;
    iVar1 = func_1037979C(param_1,*(undefined4 *)(((undefined *)&D_103819C8) + iVar3 * 8),0x55);
    if (iVar1 == 0) {
      return *(undefined4 *)(((undefined *)&D_103819CC) + iVar3 * 8);
    }
    if (iVar1 < 0) {
      iVar2 = iVar3 + -1;
    }
    else {
      iVar4 = iVar3 + 1;
    }
  } while (iVar4 <= iVar2);
  return 0xffffffff;
}

extern int func_103796D8(const void*); extern unsigned D_103812A8[]; unsigned func_10379726(const void* x){if(x){int i=func_103796D8(x);if(i>=0&&(unsigned)i<228)return D_103812A8[i*2];}return 0;}

#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_10376DB4(int);
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
void func_10379258(int idx,unsigned char* stream) {
    if(idx<20) {
        *reinterpret_cast<unsigned int*>(stream+12)&=~0x8000u;
        func_10376DB4(idx+16);
    } else _imp__LeaveCriticalSection(stream+32);
}

struct LocaleContext{unsigned char* info,*mbinfo,*thread;unsigned char changed;LocaleContext* func_10374F5D(void*);__forceinline void Close(){if(changed)*reinterpret_cast<unsigned*>(thread+0x70)&=~2u;}};__declspec(safebuffers) int func_10379285(void* locale,unsigned c,unsigned mask,unsigned char mbmask){LocaleContext ctx;ctx.func_10374F5D(locale);c=(unsigned char)c;int result;if(ctx.mbinfo[0x19+c]&mbmask)goto yes;{result=0;unsigned v;if(mask)v=(*(unsigned short**)(ctx.info+0x90))[c]&mask;else v=0;if(v)goto yes;goto done;}yes:result=1;done:ctx.Close();return result;}

#pragma optimize("",on)

extern "C" unsigned int func_1037CA04(unsigned int,unsigned int);
extern "C" int* func_10377017();
extern "C" void func_10376C0F();
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_103790AF(unsigned int* result,unsigned int value,unsigned int mask) {
 mask &= 0xfff7ffffu;
 if ((value & mask) & 0xfcf0fce0u) {
  if (result) *result=func_1037CA04(0,0);
  *func_10377017()=22; func_10376C0F(); return 22;
 }
 if (result) *result=func_1037CA04(value,mask); else func_1037CA04(value,mask);
 return 0;
}
#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern unsigned int D_1038B4F0, D_1038701C;
extern "C" int func_10379726(int);
extern "C" int (__stdcall* _imp__LCMapStringW)(int,int,int,int,int,int);
int func_10379750(int loc,int flags,int src,int len,int dst,int count) {
 typedef int (__stdcall* Mapper)(int,int,int,int,int,int,int,int,int);
 Mapper f=reinterpret_cast<Mapper>(D_1038701C^D_1038B4F0);
 if(f) return f(loc,flags,src,len,dst,count,0,0,0);
 return _imp__LCMapStringW(func_10379726(loc),flags,src,len,dst,count);
}
#pragma optimize("",on)


/* batch2_stream1: 100.0% ordinary match (wcscpy_s) */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10376C0F(void);
extern "C" int * __cdecl func_10377017(void);
extern "C" int __cdecl func_10379361(wchar_t *dst, unsigned int sizeInWords, const wchar_t *src) {
    wchar_t *p;
    unsigned int available;
    if (!dst || sizeInWords == 0) {
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    if (!src) {
        *dst = 0;
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    p = dst;
    available = sizeInWords;
    while ((*p++ = *src++) != 0 && --available > 0) {
    }
    if (available == 0) {
        *dst = 0;
        *func_10377017() = 34;
        func_10376C0F();
        return 34;
    }
    return 0;
}
#pragma optimize("", on)


/* batch2_stream1: 100.0% ordinary match (wcscat_s) */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_103792F5(wchar_t *dst, unsigned int sizeInWords, const wchar_t *src) {
    wchar_t *p;
    unsigned int available;
    if (!dst || sizeInWords == 0) {
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    if (!src) {
        *dst = 0;
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    p = dst;
    available = sizeInWords;
    do {
        if (*p == 0) break;
        p++;
    } while (--available > 0);
    if (available == 0) {
        *dst = 0;
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    while ((*p++ = *src++) != 0 && --available > 0) {
    }
    if (available == 0) {
        *dst = 0;
        *func_10377017() = 34;
        func_10376C0F();
        return 34;
    }
    return 0;
}
#pragma optimize("", on)


/* batch2_stream1: 100.0% ordinary match (_set_error_mode) */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int D_1038A418;
extern "C" int __cdecl func_10379494(int em) {
    int retval = 0;
    switch (em) {
    case 0:
    case 1:
    case 2:
        retval = D_1038A418;
        D_1038A418 = em;
        break;
    case 3:
        retval = D_1038A418;
        break;
    default:
        *func_10377017() = 22;
        func_10376C0F();
        return -1;
    }
    return retval;
}
#pragma optimize("", on)

/* batch3_stream1: 100.0% ordinary match (wcsncpy_s) */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_103793D6(wchar_t *dst, unsigned int sizeInWords, const wchar_t *src, unsigned int count) {
    wchar_t *p;
    unsigned int available;
    if (count == 0 && dst == 0 && sizeInWords == 0) {
        return 0;
    }
    if (dst == 0 || sizeInWords == 0) {
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    if (count == 0) {
        *dst = 0;
        return 0;
    }
    if (src == 0) {
        *dst = 0;
        *func_10377017() = 22;
        func_10376C0F();
        return 22;
    }
    p = dst;
    available = sizeInWords;
    if (count == (unsigned int)-1) {
        while ((*p++ = *src++) != 0 && --available > 0) {
        }
    } else {
        while ((*p++ = *src++) != 0 && --available > 0 && --count > 0) {
        }
        if (count == 0) {
            *p = 0;
        }
    }
    if (available == 0) {
        if (count == (unsigned int)-1) {
            dst[sizeInWords - 1] = 0;
            return 80;
        }
        *dst = 0;
        *func_10377017() = 34;
        func_10376C0F();
        return 34;
    }
    return 0;
}

/* batch3_stream1: 100.0% ordinary match (_unlock_file / _lock_file) */
struct b3s1_iobuf {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
    int _file;
    int _charbuf;
    int _bufsiz;
    char *_tmpfname;
};
extern "C" b3s1_iobuf D_10387AA8[];
extern "C" b3s1_iobuf D_10387D08[];
extern "C" void __cdecl func_10376DB4(int locknum);
extern "C" void __cdecl func_10376C4A(int locknum);
extern "C" void (__stdcall *_imp__LeaveCriticalSection)(void *lpCS);
extern "C" void (__stdcall *_imp__EnterCriticalSection)(void *lpCS);
extern "C" void __cdecl func_1037921E(b3s1_iobuf *pf) {
    if (pf >= D_10387AA8 && pf <= D_10387D08) {
        pf->_flag &= ~0x8000;
        func_10376DB4((int)(pf - D_10387AA8) + 16);
    } else {
        _imp__LeaveCriticalSection((char *)pf + 0x20);
    }
}
extern "C" void __cdecl func_103791AF(b3s1_iobuf *pf) {
    if (pf >= D_10387AA8 && pf <= D_10387D08) {
        func_10376C4A((int)(pf - D_10387AA8) + 16);
        pf->_flag |= 0x8000;
    } else {
        _imp__EnterCriticalSection((char *)pf + 0x20);
    }
}
#pragma optimize("", on)

/* batch10_stream1: _func_1037979C (clone of _func_1002E357 / _func_101840B4, _wcsnicmp) */
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1037979C(const unsigned short *first, const unsigned short *last, unsigned int count) {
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
