/* 21 functions from 0x10184770 to 0x10184F58, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_1018205D(int);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" void (__stdcall *_imp__EnterCriticalSection)(void *);
#pragma optimize("s", on)
int func_1018486C(const unsigned short* s){const unsigned short* p=s;while(*p++);return p-s-1;}

void func_10184A1C(int a0, u8 *a1) {
    if (a0 < 0x14) {
        func_1018205D(a0 + 0x10);
        *(u32 *)(a1 + 0xc) |= 0x8000;
        return;
    }
    _imp__EnterCriticalSection(a1 + 0x20);
}
#pragma optimize("s", off)

void func_10184B0D(int param_1) {
    int func_10184AB3(...);
    func_10184AB3(0, param_1, 0, 4);
}

undefined4 func_10184D49(int param_1)
{
  int func_10180086(...);
  int func_10182022(...);
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)func_10180086();
    *puVar1 = 0x16;
    func_10182022();
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x10);
}

void func_10184E6B(void) {
    int func_10184E74(...);
    func_10184E74(1);
}

void func_10184F4F(void) {
    int func_101821C7(...);
    func_101821C7(1);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
void func_101821C7(int);
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
void func_10184A86(int idx,unsigned char* stream) {
    if(idx<20) {
        *reinterpret_cast<unsigned int*>(stream+12)&=~0x8000u;
        func_101821C7(idx+16);
    } else _imp__LeaveCriticalSection(stream+32);
}

struct LocaleContext{unsigned char* info,*mbinfo,*thread;unsigned char changed;LocaleContext* func_1017D360(void*);__forceinline void Close(){if(changed)*reinterpret_cast<unsigned*>(thread+0x70)&=~2u;}};__declspec(safebuffers) int func_10184AB3(void* locale,unsigned c,unsigned mask,unsigned char mbmask){LocaleContext ctx;ctx.func_1017D360(locale);c=(unsigned char)c;int result;if(ctx.mbinfo[0x19+c]&mbmask)goto yes;{result=0;unsigned v;if(mask)v=(*(unsigned short**)(ctx.info+0x90))[c]&mask;else v=0;if(v)goto yes;goto done;}yes:result=1;done:ctx.Close();return result;}

#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int* func_10180086();
extern int D_101A14A4;
extern char* D_1019F9D8[];
extern "C" void func_10182022();
int func_10184D6D(int fd) {
    if(fd==-2) {
        *func_10180086()=9;
        goto no;
    }
    if(fd<0 || (unsigned int)fd>=(unsigned int)D_101A14A4) {
        *func_10180086()=9; func_10182022();
        goto no;
    }
    return D_1019F9D8[fd>>5][(fd&31)*64+4]&0x40;
no: return 0;
}

#pragma optimize("",on)

extern "C" int D_101A03E0;
extern "C" int * __cdecl func_10180086(void);
extern "C" void __cdecl func_10182022(void);
extern "C" int __cdecl func_10184D49(void *stream);
extern "C" int __cdecl func_1018721D(int fh, const void *buf, unsigned int cnt);

struct File_10184E07 {
    char *ptr;
    int cnt;
    char *base;
    int flag;
};

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10184B23(int mode) {
    int retval = 0;
    switch (mode) {
    case 0:
    case 1:
    case 2:
        retval = D_101A03E0;
        D_101A03E0 = mode;
        break;
    case 3:
        retval = D_101A03E0;
        break;
    default:
        *func_10180086() = 0x16;
        func_10182022();
        return -1;
    }
    return retval;
}

extern "C" int __cdecl func_10184810(wchar_t *dst, unsigned int sizeInWords, const wchar_t *src) {
    if (!dst || !sizeInWords) {
        *func_10180086() = 0x16;
        func_10182022();
        return 0x16;
    }
    if (!src) {
        *dst = 0;
        *func_10180086() = 0x16;
        func_10182022();
        return 0x16;
    }
    wchar_t *p = dst;
    unsigned int available = sizeInWords;
    while ((*p++ = *src++) != 0 && --available > 0) {
    }
    if (available == 0) {
        *dst = 0;
        *func_10180086() = 0x22;
        func_10182022();
        return 0x22;
    }
    return 0;
}

extern "C" int __cdecl func_101847A4(wchar_t *dst, unsigned int sizeInWords, const wchar_t *src) {
    if (!dst || !sizeInWords) {
        *func_10180086() = 0x16;
        func_10182022();
        return 0x16;
    }
    if (!src) {
        *dst = 0;
        *func_10180086() = 0x16;
        func_10182022();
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
        *func_10180086() = 0x16;
        func_10182022();
        return 0x16;
    }
    while ((*p++ = *src++) != 0 && --available > 0) {
    }
    if (available == 0) {
        *dst = 0;
        *func_10180086() = 0x22;
        func_10182022();
        return 0x22;
    }
    return 0;
}

extern "C" int __cdecl func_10184E07(File_10184E07 *stream) {
    int rc = 0;
    if ((stream->flag & 3) == 2 && (stream->flag & 0x108) != 0) {
        int nchar = (int)(stream->ptr - stream->base);
        if (nchar > 0) {
            if (func_1018721D(func_10184D49((int*)stream), stream->base, (unsigned int)nchar) == nchar) {
                if (stream->flag & 0x80)
                    stream->flag &= ~2;
            } else {
                stream->flag |= 0x20;
                rc = -1;
            }
        }
    }
    stream->ptr = stream->base;
    stream->cnt = 0;
    return rc;
}
#pragma optimize("", on)


struct File_10184A4C {
    char *ptr;
    int cnt;
    char *base;
    int flag;
    int file;
    int charbuf;
    int bufsiz;
    char *tmpfname;
};
extern "C" File_10184A4C D_1019AB80[];
extern "C" File_10184A4C D_1019ADE0;
void func_101821C7(int locknum);
extern "C" void __cdecl func_1018205D(int locknum);
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
extern "C" void (__stdcall* _imp__EnterCriticalSection)(void*);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10184A4C(File_10184A4C *pf) {
    if (pf >= &D_1019AB80[0] && pf <= &D_1019ADE0) {
        pf->flag &= ~0x8000;
        func_101821C7((int)(pf - D_1019AB80) + 0x10);
    } else {
        _imp__LeaveCriticalSection((void*)((char*)pf + 0x20));
    }
}
#pragma optimize("", on)

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_101849DD(File_10184A4C *pf) {
    if (pf >= &D_1019AB80[0] && pf <= &D_1019ADE0) {
        func_1018205D((int)(pf - D_1019AB80) + 0x10);
        pf->flag |= 0x8000;
    } else {
        _imp__EnterCriticalSection((void*)((char*)pf + 0x20));
    }
}
#pragma optimize("", on)

extern "C" int __cdecl func_10184E74(int flag);
extern "C" int __cdecl func_10187134(int fh);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10184DC1(File_10184A4C *stream) {
    if (!stream)
        return func_10184E74(0);
    if (func_10184E07((File_10184E07*)stream) != 0)
        return -1;
    if (stream->flag & 0x4000)
        return func_10187134(func_10184D49((int*)stream)) ? -1 : 0;
    return 0;
}
#pragma optimize("", on)

