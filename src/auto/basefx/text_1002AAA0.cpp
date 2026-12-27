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

void func_1002ADF8(void) {
    extern u32 D_10042C40;
    D_10042C40 = 0;
}

void func_1002B0AB(void) {
    int func_1002BF14(...);
    func_1002BF14(11);
}

extern "C" unsigned int (__stdcall* _imp__GetProcessHeap)();
extern unsigned int D_10042C40;
#pragma optimize("y",on)
int func_1002ADE3() { return (D_10042C40=_imp__GetProcessHeap())!=0; }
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
