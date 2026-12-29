/* 13 functions from 0x1002AAA0 to 0x1002B415, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct BF_10042C40 { u32 f : 32; };
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
undefined4 func_1002ADC5(int param_1, undefined4 param_2)
{
  int func_1002AC6A(...);
  undefined4 uVar1;
  
  if (param_1 == -0x1f928c9d) {
    uVar1 = func_1002AC6A(0xe06d7363,param_2);
    return uVar1;
  }
  return 0;
}
#pragma optimize("",on)

extern "C" void func_1002ADF8(void) {
    extern u32 D_10042C40;
    D_10042C40 = 0;
}

extern "C" void func_1002B0AB(void) {
    int func_1002BF14(...);
    func_1002BF14(11);
}

extern "C" unsigned int (__stdcall* _imp__GetProcessHeap)();
extern unsigned int D_10042C40;
#pragma optimize("y",on)
extern "C" int func_1002ADE3() { return (D_10042C40=_imp__GetProcessHeap())!=0; }
#pragma optimize("",on)

extern int D_10044754,D_100428D8;
extern char D_10042D48[260];
extern char D_10042E4C;
extern char* D_1004475C;
extern char* D_100428EC;
extern char** D_100428DC;
extern "C" void func_1002C429();
extern "C" unsigned int (__stdcall* _imp__GetModuleFileNameA)(void*,char*,unsigned int);
extern "C" void func_1002B1B9(const char*,char**,char*,unsigned int*,unsigned int*);
extern "C" void* func_10028838(unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1002B106() {
 if(!D_10044754) func_1002C429();
 D_10042E4C=0; _imp__GetModuleFileNameA(0,D_10042D48,260);
 const char* command=D_1004475C; D_100428EC=D_10042D48; if(!command || !*command)command=D_10042D48;
 unsigned int count,bytes; func_1002B1B9(command,0,0,&count,&bytes);
 unsigned int pointerBytes=count*4;
 if(count>=0x3fffffffu || bytes>=0xffffffffu )return -1;
 unsigned int total=pointerBytes+bytes;if(total<bytes)return -1;
 char** storage=static_cast<char**>(func_10028838(total));if(!storage)return -1;
 func_1002B1B9(command,storage,reinterpret_cast<char*>(storage)+pointerBytes,&count,&bytes);
 D_100428DC=storage; D_100428D8=count-1; return 0;
}
#pragma optimize("",on)


struct IoInfo_1002B0B4 {
    int osfhnd;
    unsigned char osfile;
    unsigned char pipech;
    char pad[2];
    int lockinitflag;
    unsigned char lock[0x18];
    unsigned char rest[0x1c];
};
extern "C" IoInfo_1002B0B4 *D_10042C48[];
extern "C" void (__stdcall* _imp__DeleteCriticalSection)(void*);
extern "C" void __cdecl func_1002B416(void*);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1002B0B4(void) {
    IoInfo_1002B0B4 **pp = D_10042C48;
    do {
        if (*pp) {
            for (IoInfo_1002B0B4 *q = *pp; q < *pp + 32; q++) {
                if (q->lockinitflag)
                    _imp__DeleteCriticalSection(&q->lock);
            }
            func_1002B416(*pp);
            *pp = 0;
        }
        pp++;
    } while ((int)pp < (int)D_10042D48);
}
#pragma optimize("", on)


/* _func_1002B335 */
extern "C" int D_10044754;
extern "C" void __cdecl func_1002C429(void);
extern "C" char *D_100428C8;
extern "C" unsigned int __cdecl func_1002D970(const char *);
extern "C" void * __cdecl func_100287F0(unsigned int, unsigned int);
extern "C" char **D_100428E4;
extern "C" int __cdecl func_1002D91B(char *, unsigned int, const char *);
extern "C" void __cdecl func_1002B416(void *);
extern "C" int D_10044758;
extern "C" __declspec(noreturn) void __cdecl func_1002BD7F(const wchar_t *, const wchar_t *, const wchar_t *, unsigned int, unsigned int);

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1002B335(void) {
    const char *p;
    char **env;
    int numstrings;
    int cchars;
    if (D_10044754 == 0)
        func_1002C429();
    p = D_100428C8;
    numstrings = 0;
    if (p == 0)
        return -1;
    while (*p != '\0') {
        if (*p != '=')
            numstrings++;
        p += func_1002D970(p) + 1;
    }
    if ((D_100428E4 = env = (char **)func_100287F0(numstrings + 1, sizeof(char *))) == 0)
        return -1;
    p = D_100428C8;
    while (*p != '\0') {
        cchars = (int)func_1002D970(p) + 1;
        if (*p != '=') {
            if ((*env = (char *)func_100287F0(cchars, sizeof(char))) == 0) {
                func_1002B416(D_100428E4);
                D_100428E4 = 0;
                return -1;
            }
            if (func_1002D91B(*env, cchars, p) != 0)
                func_1002BD7F(0, 0, 0, 0, 0);
            env++;
        }
        p += cchars;
    }
    func_1002B416(D_100428C8);
    D_100428C8 = 0;
    *env = 0;
    D_10044758 = 1;
    return 0;
}
#pragma optimize("", on)

struct _xcpt_act_func_1002AC6A {
    unsigned long XcptNum;
    int SigNum;
    void (__cdecl *XcptAction)(int);
};

struct _ptd_func_1002AC6A {
    unsigned char pad[0x5c];
    struct _xcpt_act_func_1002AC6A *pxcptacttab;
    void *tpxcptinfoptrs;
    int tfpecode;
};

extern "C" struct _ptd_func_1002AC6A * __cdecl func_10028B84(void);

static __forceinline struct _xcpt_act_func_1002AC6A * __cdecl siglookup_func_1002AC6A(
    unsigned long xcptnum, struct _xcpt_act_func_1002AC6A *ptab) {
    struct _xcpt_act_func_1002AC6A *p = ptab;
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
extern "C" int __cdecl func_1002AC6A(unsigned long xcptnum, void *pxcptinfoptrs) {
    struct _ptd_func_1002AC6A *ptd;
    struct _xcpt_act_func_1002AC6A *pxcptact;
    void (__cdecl *phandler)(int);
    void *oldpxcptinfoptrs;
    int oldfpecode;
    int fpefirst;

    ptd = func_10028B84();
    if (!ptd)
        return 0;

    pxcptact = siglookup_func_1002AC6A(xcptnum, ptd->pxcptacttab);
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



extern "C" int __cdecl func_1002E698(unsigned int);

#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_1002B1B9(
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
            if (func_1002E698(c)) {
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
                    if (func_1002E698(*p)) {
                        *args++ = *p++;
                        ++*numchars;
                    }
                    *args++ = *p;
                } else {
                    if (func_1002E698(*p)) {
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

