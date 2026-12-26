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

void func_10375C57(void) {
    extern u32 D_103899FC;
    D_103899FC = 0;
}

void func_10375F0A(void) {
    int func_10376DB4(...);
    func_10376DB4(11);
}

extern "C" unsigned int (__stdcall* _imp__GetProcessHeap)();
extern unsigned int D_103899FC;
#pragma optimize("y",on)
int func_10375C42() { return (D_103899FC=_imp__GetProcessHeap())!=0; }
#pragma optimize("",on)

extern int D_1038B514,D_1038969C;
extern char D_10389B00[260];
extern char D_10389C04;
extern char* D_1038B51C;
extern char* D_103896B0;
extern char** D_103896A0;
extern "C" void func_103772D6();
extern "C" unsigned int (__stdcall* _imp__GetModuleFileNameA)(void*,char*,unsigned int);
extern "C" void func_10376018(const char*,char**,char*,unsigned int*,unsigned int*);
extern "C" void* func_10373B38(unsigned int);
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_10375F65() {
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

extern void* D_10387040[10];
extern "C" void* (__stdcall* _imp__EncodePointer)(void*);
#pragma optimize("y",on)
void func_10375AAA() {
 for(unsigned i=0;i<10;++i) D_10387040[i]=_imp__EncodePointer(D_10387040[i]);
}
#pragma optimize("y",off)
