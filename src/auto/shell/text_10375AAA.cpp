/* 11 functions from 0x10375AAA to 0x10376274, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s",on)
#pragma optimize("y",off)
undefined4 func_10375C24(int param_1, undefined4 param_2)
{
  int func_10375AC9(...);
  undefined4 uVar1;
  
  if (param_1 == -0x1f928c9d) {
    uVar1 = func_10375AC9(0xe06d7363,param_2);
    return uVar1;
  }
  return 0;
}
#pragma optimize("",on)

extern "C" void func_10375C57(void) {
    extern u32 D_103899FC;
    D_103899FC = 0;
}

extern "C" void func_10375F0A(void) {
    int func_10376DB4(...);
    func_10376DB4(11);
}

extern "C" unsigned int (__stdcall* _imp__GetProcessHeap)();
extern "C" unsigned int D_103899FC;
#pragma optimize("y",on)
extern "C" int func_10375C42() { return (D_103899FC=_imp__GetProcessHeap())!=0; }
#pragma optimize("",on)

extern "C" int D_1038B514,D_1038969C;
extern "C" char D_10389B00[260];
extern "C" char D_10389C04;
extern "C" char* D_1038B51C;
extern "C" char* D_103896B0;
extern "C" char** D_103896A0;
extern "C" void func_103772D6();
extern "C" unsigned int (__stdcall* _imp__GetModuleFileNameA)(void*,char*,unsigned int);
extern "C" void func_10376018(const char*,char**,char*,unsigned int*,unsigned int*);
extern "C" void* func_10373B38(unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_10375F65() {
 if(!D_1038B514) func_103772D6();
 D_10389C04=0; _imp__GetModuleFileNameA(0,D_10389B00,260);
 const char* command=D_1038B51C; D_103896B0=D_10389B00; if(!command || !*command)command=D_10389B00;
 unsigned int count,bytes; func_10376018(command,0,0,&count,&bytes);
 unsigned int pointerBytes=count*4;
 if(count>=0x3fffffffu || bytes>=0xffffffffu )return -1;
 unsigned int total=pointerBytes+bytes;if(total<bytes)return -1;
 char** storage=static_cast<char**>(func_10373B38(total));if(!storage)return -1;
 func_10376018(command,storage,reinterpret_cast<char*>(storage)+pointerBytes,&count,&bytes);
 D_103896A0=storage; D_1038969C=count-1; return 0;
}
#pragma optimize("",on)

extern "C" void* D_10387040[10];
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
#pragma optimize("y",on)
extern "C" void func_10375AAA() {
 for(unsigned i=0;i<10;++i) D_10387040[i]=_imp__EncodePointer(D_10387040[i]);
}
#pragma optimize("y",off)

/* batch12_stream1: _func_10375AC9 (347B, CRT _XcptFilter; clone of basefx _func_1002AC6A) */
struct b12_xcpt_act {
    unsigned long XcptNum;
    int SigNum;
    void (__cdecl *XcptAction)(int);
};
struct b12_ptd {
    unsigned char pad[0x5c];
    struct b12_xcpt_act *pxcptacttab;
    void *tpxcptinfoptrs;
    int tfpecode;
};
extern "C" struct b12_ptd * __cdecl func_10373E84(void);
static __forceinline struct b12_xcpt_act * __cdecl b12_siglookup(
    unsigned long xcptnum, struct b12_xcpt_act *ptab) {
    struct b12_xcpt_act *p = ptab;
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
extern "C" int __cdecl func_10375AC9(unsigned long xcptnum, void *pxcptinfoptrs) {
    struct b12_ptd *ptd;
    struct b12_xcpt_act *pxcptact;
    void (__cdecl *phandler)(int);
    void *oldpxcptinfoptrs;
    int oldfpecode;
    int fpefirst;

    ptd = func_10373E84();
    if (!ptd) return 0;
    pxcptact = b12_siglookup(xcptnum, ptd->pxcptacttab);
    if (!pxcptact || (phandler = pxcptact->XcptAction) == 0) return 0;
    if (phandler == (void (__cdecl *)(int))5) {
        pxcptact->XcptAction = 0;
        return 1;
    }
    if (phandler == (void (__cdecl *)(int))1) return -1;
    oldpxcptinfoptrs = ptd->tpxcptinfoptrs;
    ptd->tpxcptinfoptrs = pxcptinfoptrs;
    if (pxcptact->SigNum == 8) {
        for (fpefirst = 3; fpefirst < 12; fpefirst++)
            ptd->pxcptacttab[fpefirst].XcptAction = 0;
        oldfpecode = ptd->tfpecode;
        if (pxcptact->XcptNum == 0xc000008e) ptd->tfpecode = 0x83;
        else if (pxcptact->XcptNum == 0xc0000090) ptd->tfpecode = 0x81;
        else if (pxcptact->XcptNum == 0xc0000091) ptd->tfpecode = 0x84;
        else if (pxcptact->XcptNum == 0xc0000093) ptd->tfpecode = 0x85;
        else if (pxcptact->XcptNum == 0xc000008d) ptd->tfpecode = 0x82;
        else if (pxcptact->XcptNum == 0xc000008f) ptd->tfpecode = 0x86;
        else if (pxcptact->XcptNum == 0xc0000092) ptd->tfpecode = 0x8a;
        else if (pxcptact->XcptNum == 0xc00002b5) ptd->tfpecode = 0x8d;
        else if (pxcptact->XcptNum == 0xc00002b4) ptd->tfpecode = 0x8e;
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

/* batch12_stream1: _func_10376018 (380B, CRT parse_cmdline; clone of basefx _func_1002B1B9) */
extern "C" int __cdecl func_103792DF(unsigned int);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" void __cdecl func_10376018(
    const char *cmdstart, char **argv, char *args,
    unsigned int *numargs, unsigned int *numchars
) {
    const char *p;
    unsigned char c;
    int inquote, copychar;
    unsigned int numslash;
    *numchars = 0;
    *numargs = 1;
    p = cmdstart;
    if (argv) *argv++ = args;
    inquote = 0;
    do {
        if (*p == '"') {
            inquote = !inquote;
            c = (unsigned char)*p++;
            continue;
        } else {
            ++*numchars;
            if (args) *args++ = *p;
            c = (unsigned char)*p++;
            if (func_103792DF(c)) {
                ++*numchars;
                if (args) *args++ = *p;
                p++;
            }
            if (c == '\0') {
                p--;
                goto done_argv0;
            }
        }
    } while (inquote || (c != ' ' && c != '\t'));
    if (args) *(args - 1) = '\0';
done_argv0:
    inquote = 0;
    for (;;) {
        if (*p) {
            while (*p == ' ' || *p == '\t') ++p;
        }
        if (*p == '\0') break;
        if (argv) *argv++ = args;
        ++*numargs;
        for (;;) {
            copychar = 1;
            numslash = 0;
            while (*p == '\\') { ++p; ++numslash; }
            if (*p == '"') {
                if (numslash % 2 == 0) {
                    if (inquote && p[1] == '"') p++;
                    else { copychar = 0; inquote = !inquote; }
                }
                numslash /= 2;
            }
            while (numslash--) {
                if (args) *args++ = '\\';
                ++*numchars;
            }
            if (*p == '\0' || (!inquote && (*p == ' ' || *p == '\t'))) break;
            if (copychar) {
                if (args) {
                    if (func_103792DF(*p)) { *args++ = *p++; ++*numchars; }
                    *args++ = *p;
                } else {
                    if (func_103792DF(*p)) { ++p; ++*numchars; }
                }
                ++*numchars;
            }
            ++p;
        }
        if (args) *args++ = '\0';
        ++*numchars;
    }
    if (argv) *argv++ = 0;
    ++*numargs;
}
#pragma optimize("", on)
