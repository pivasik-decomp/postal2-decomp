/* 15 functions from 0x10180C20 to 0x10181685, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

struct LocaleContext{unsigned char* info,*mbinfo,*thread;unsigned char changed;LocaleContext* func_1017D360(void*);__forceinline void Close(){if(changed)*reinterpret_cast<unsigned*>(thread+0x70)&=~2u;}};extern int func_10180C20(LocaleContext*,int,int,int,int,int,int,int,int);__declspec(safebuffers) int func_10180E24(void* locale,int a0,int a1,int a2,int a3,int a4,int a5,int a6,int a7){LocaleContext ctx;ctx.func_1017D360(locale);int result=func_10180C20(&ctx,a0,a1,a2,a3,a4,a5,a6,a7);ctx.Close();return result;}

void func_10180E6A(int param_1)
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

void func_10180ED1(void) {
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

void func_10181068(void) {
    extern u32 D_1019F9D4;
    D_1019F9D4 = 0;
}

void func_1018131B(void) {
    int func_101821C7(...);
    func_101821C7(11);
}

extern "C" unsigned int (__stdcall* _imp__GetProcessHeap)();
extern unsigned int D_1019F9D4;
#pragma optimize("y",on)
int func_10181053() { return (D_1019F9D4=_imp__GetProcessHeap())!=0; }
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
