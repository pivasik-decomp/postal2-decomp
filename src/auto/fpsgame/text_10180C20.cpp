/* 15 functions from 0x10180C20 to 0x10181685, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct LocaleContext{unsigned char* info,*mbinfo,*thread;unsigned char changed;LocaleContext* func_1017D360(void*);__forceinline void Close(){if(changed)*reinterpret_cast<unsigned*>(thread+0x70)&=~2u;}};extern int func_10180C20(LocaleContext*,int,int,int,int,int,int,int,int);__declspec(safebuffers) int func_10180E24(void* locale,int a0,int a1,int a2,int a3,int a4,int a5,int a6,int a7){LocaleContext ctx;ctx.func_1017D360(locale);int result=func_10180C20(&ctx,a0,a1,a2,a3,a4,a5,a6,a7);ctx.Close();return result;}

extern "C" void func_10180E6A(int param_1)
{
  int func_10181686(...);
  if (param_1 != 0) {
    param_1 -= 8;
    if (*(int *)param_1 == 0xdddd) {
      func_10181686((int *)param_1);
    }
  }
  return;
}

extern "C" void func_10180ED1(void) {
    int func_101821C7(...);
    func_101821C7(12);
}

#pragma optimize("s",on)
#pragma optimize("y",off)
undefined4 func_10181035(int param_1, undefined4 param_2)
{
  int func_10180EDA(...);
  undefined4 uVar1;
  
  if (param_1 == -0x1f928c9d) {
    uVar1 = func_10180EDA(0xe06d7363,param_2);
    return uVar1;
  }
  return 0;
}
#pragma optimize("",on)

extern "C" void func_10181068(void) {
    extern u32 D_1019F9D4;
    D_1019F9D4 = 0;
}

extern "C" void func_1018131B(void) {
    int func_101821C7(...);
    func_101821C7(11);
}

extern "C" unsigned int (__stdcall* _imp__GetProcessHeap)();
extern unsigned int D_1019F9D4;
#pragma optimize("y",on)
extern "C" int func_10181053() { return (D_1019F9D4=_imp__GetProcessHeap())!=0; }
#pragma optimize("",on)

extern int D_101A14B4,D_1019F64C;
extern char D_1019FAD8[260];
extern char D_1019FBDC;
extern char* D_101A14BC;
extern char* D_1019F660;
extern char** D_1019F650;
extern "C" void func_10180434();
extern "C" unsigned int (__stdcall* _imp__GetModuleFileNameA)(void*,char*,unsigned int);
extern "C" void func_10181429(const char*,char**,char*,unsigned int*,unsigned int*);
extern "C" void* func_1017DF08(unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_10181376() {
 if(!D_101A14B4) func_10180434();
 D_1019FBDC=0; _imp__GetModuleFileNameA(0,D_1019FAD8,260);
 const char* command=D_101A14BC; D_1019F660=D_1019FAD8; if(!command || !*command)command=D_1019FAD8;
 unsigned int count,bytes; func_10181429(command,0,0,&count,&bytes);
 unsigned int pointerBytes=count*4;
 if(count>=0x3fffffffu || bytes>=0xffffffffu )return -1;
 unsigned int total=pointerBytes+bytes;if(total<bytes)return -1;
 char** storage=static_cast<char**>(func_1017DF08(total));if(!storage)return -1;
 func_10181429(command,storage,reinterpret_cast<char*>(storage)+pointerBytes,&count,&bytes);
 D_1019F650=storage; D_1019F64C=count-1; return 0;
}
#pragma optimize("",on)


struct IoInfo_10181324 {
    int osfhnd;
    unsigned char osfile;
    unsigned char pipech;
    char pad[2];
    int lockinitflag;
    unsigned char lock[0x18];
    unsigned char rest[0x1c];
};
extern "C" IoInfo_10181324 *D_1019F9D8[];
extern "C" void (__stdcall* _imp__DeleteCriticalSection)(void*);
extern "C" void __cdecl func_10181686(void*);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10181324(void) {
    IoInfo_10181324 **pp = D_1019F9D8;
    do {
        if (*pp) {
            for (IoInfo_10181324 *q = *pp; q < *pp + 32; q++) {
                if (q->lockinitflag)
                    _imp__DeleteCriticalSection(&q->lock);
            }
            func_10181686(*pp);
            *pp = 0;
        }
        pp++;
    } while ((int)pp < (int)D_1019FAD8);
}
#pragma optimize("", on)


/* _func_101815A5 */
extern "C" int D_101A14B4;
extern "C" void __cdecl func_10180434(void);
extern "C" char *D_1019F63C;
extern "C" unsigned int __cdecl func_10183160(const char *);
extern "C" void * __cdecl func_1017DEC0(unsigned int, unsigned int);
extern "C" char **D_1019F658;
extern "C" int __cdecl func_101830FE(char *, unsigned int, const char *);
extern "C" void __cdecl func_10181686(void *);
extern "C" int D_101A14B8;
extern "C" __declspec(noreturn) void __cdecl func_10182032(const wchar_t *, const wchar_t *, const wchar_t *, unsigned int, unsigned int);

#pragma optimize("s", on)
extern "C" int __cdecl func_101815A5(void) {
    const char *p;
    char **env;
    int numstrings;
    int cchars;
    if (D_101A14B4 == 0)
        func_10180434();
    p = D_1019F63C;
    numstrings = 0;
    if (p == 0)
        return -1;
    while (*p != '\0') {
        if (*p != '=')
            numstrings++;
        p += func_10183160(p) + 1;
    }
    if ((D_1019F658 = env = (char **)func_1017DEC0(numstrings + 1, sizeof(char *))) == 0)
        return -1;
    p = D_1019F63C;
    while (*p != '\0') {
        cchars = (int)func_10183160(p) + 1;
        if (*p != '=') {
            if ((*env = (char *)func_1017DEC0(cchars, sizeof(char))) == 0) {
                func_10181686(D_1019F658);
                D_1019F658 = 0;
                return -1;
            }
            if (func_101830FE(*env, cchars, p) != 0)
                func_10182032(0, 0, 0, 0, 0);
            env++;
        }
        p += cchars;
    }
    func_10181686(D_1019F63C);
    D_1019F63C = 0;
    *env = 0;
    D_101A14B8 = 1;
    return 0;
}
#pragma optimize("", on)

struct _xcpt_act_func_10180EDA {
    unsigned long XcptNum;
    int SigNum;
    void (__cdecl *XcptAction)(int);
};

struct _ptd_func_10180EDA {
    unsigned char pad[0x5c];
    struct _xcpt_act_func_10180EDA *pxcptacttab;
    void *tpxcptinfoptrs;
    int tfpecode;
};

extern "C" struct _ptd_func_10180EDA * __cdecl func_1017E254(void);

static __forceinline struct _xcpt_act_func_10180EDA * __cdecl siglookup_func_10180EDA(
    unsigned long xcptnum, struct _xcpt_act_func_10180EDA *ptab) {
    struct _xcpt_act_func_10180EDA *p = ptab;
    do {
        if (p->XcptNum == xcptnum)
            break;
    } while (++p < ptab + 12);
    if (p >= ptab + 12 || p->XcptNum != xcptnum)
        return 0;
    return p;
}

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10180EDA(unsigned long xcptnum, void *pxcptinfoptrs) {
    struct _ptd_func_10180EDA *ptd;
    struct _xcpt_act_func_10180EDA *pxcptact;
    void (__cdecl *phandler)(int);
    void *oldpxcptinfoptrs;
    int oldfpecode;
    int fpefirst;

    ptd = func_1017E254();
    if (!ptd)
        return 0;

    pxcptact = siglookup_func_10180EDA(xcptnum, ptd->pxcptacttab);
    if (!pxcptact || (phandler = pxcptact->XcptAction) == 0)
        return 0;

    if (phandler == (void (__cdecl *)(int))5) {
        pxcptact->XcptAction = 0;
        return 1;
    }
    if (phandler == (void (__cdecl *)(int))1)
        return -1;

    oldpxcptinfoptrs = ptd->tpxcptinfoptrs;
    ptd->tpxcptinfoptrs = pxcptinfoptrs;

    if (pxcptact->SigNum == 8) {
        for (fpefirst = 3; fpefirst < 12; fpefirst++)
            ptd->pxcptacttab[fpefirst].XcptAction = 0;

        oldfpecode = ptd->tfpecode;
        if (pxcptact->XcptNum == 0xc000008e)
            ptd->tfpecode = 0x83;
        else if (pxcptact->XcptNum == 0xc0000090)
            ptd->tfpecode = 0x81;
        else if (pxcptact->XcptNum == 0xc0000091)
            ptd->tfpecode = 0x84;
        else if (pxcptact->XcptNum == 0xc0000093)
            ptd->tfpecode = 0x85;
        else if (pxcptact->XcptNum == 0xc000008d)
            ptd->tfpecode = 0x82;
        else if (pxcptact->XcptNum == 0xc000008f)
            ptd->tfpecode = 0x86;
        else if (pxcptact->XcptNum == 0xc0000092)
            ptd->tfpecode = 0x8a;
        else if (pxcptact->XcptNum == 0xc00002b5)
            ptd->tfpecode = 0x8d;
        else if (pxcptact->XcptNum == 0xc00002b4)
            ptd->tfpecode = 0x8e;
        ((void (__cdecl *)(int, int))phandler)(8, ptd->tfpecode);
        ptd->tfpecode = oldfpecode;
    } else {
        pxcptact->XcptAction = 0;
        phandler(pxcptact->SigNum);
    }

    ptd->tpxcptinfoptrs = oldpxcptinfoptrs;
    return -1;
}
#pragma optimize("", on)



extern "C" int __cdecl func_10184B0D(unsigned int);

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10181429(
    const char *cmdstart,
    char **argv,
    char *args,
    unsigned int *numargs,
    unsigned int *numchars
) {
    const char *p;
    unsigned char c;
    int inquote;
    int copychar;
    unsigned int numslash;

    *numchars = 0;
    *numargs = 1;

    p = cmdstart;
    if (argv)
        *argv++ = args;

    inquote = 0;
    do {
        if (*p == '"') {
            inquote = !inquote;
            c = (unsigned char)*p++;
            continue;
        } else {
            ++*numchars;
            if (args)
                *args++ = *p;
            c = (unsigned char)*p++;
            if (func_10184B0D(c)) {
                ++*numchars;
                if (args)
                    *args++ = *p;
                p++;
            }
            if (c == '\0') {
                p--;
                goto done_argv0;
            }
        }
    } while (inquote || (c != ' ' && c != '\t'));

    if (args)
        *(args - 1) = '\0';

done_argv0:

    inquote = 0;

    for (;;) {
        if (*p) {
            while (*p == ' ' || *p == '\t')
                ++p;
        }

        if (*p == '\0')
            break;

        if (argv)
            *argv++ = args;
        ++*numargs;

        for (;;) {
            copychar = 1;
            numslash = 0;
            while (*p == '\\') {
                ++p;
                ++numslash;
            }
            if (*p == '"') {
                if (numslash % 2 == 0) {
                    if (inquote && p[1] == '"') {
                        p++;
                    } else {
                        copychar = 0;
                        inquote = !inquote;
                    }
                }
                numslash /= 2;
            }

            while (numslash--) {
                if (args)
                    *args++ = '\\';
                ++*numchars;
            }

            if (*p == '\0' || (!inquote && (*p == ' ' || *p == '\t')))
                break;

            if (copychar) {
                if (args) {
                    if (func_10184B0D(*p)) {
                        *args++ = *p++;
                        ++*numchars;
                    }
                    *args++ = *p;
                } else {
                    if (func_10184B0D(*p)) {
                        ++p;
                        ++*numchars;
                    }
                }
                ++*numchars;
            }
            ++p;
        }

        if (args)
            *args++ = '\0';
        ++*numchars;
    }

    if (argv)
        *argv++ = 0;
    ++*numargs;
}
#pragma optimize("", on)

