/* 28 functions from 0x10067A70 to 0x10068998, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

#pragma optimize("s", on)
extern u8 D_1012ECAC;
extern "C" void func_10068020(int, int, int);
void func_10067DA5(void) {
    int func_1006A0CD(...);
    func_1006A0CD(65536, 196608);
}

void func_100681C0(int a0, int a1, int a2) {
    D_1012ECAC = 1;
    func_10068020(a0, a1, a2);
    D_1012ECAC = 0;
}

void func_100681E3(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  int func_10067F1C(...);
  int func_100680FE(...);
  if ((param_3 == 0x65) || (param_3 == 0x45)) {
    func_10067F1C(param_1,param_2,param_4,param_5);
  }
  else {
    if (param_3 == 0x66) {
      func_10068020(param_1,param_2,param_4);
      return;
    }
    func_100680FE(param_1,param_2,param_4,param_5);
  }
  return;
}

#pragma optimize("", on)

void func_10068234(int param_1, int param_2)
{
  int func_1006A9C0(...);
  int func_10069D00(...);
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = func_1006A9C0(param_1);
    func_10069D00(param_1 + param_2,param_1,iVar1 + 1);
  }
  return;
}

#pragma optimize("s", on)
#pragma optimize("y", on)
void func_10068286(int a0) {
    int func_100682A6(...);
    func_100682A6(a0, 1, 0);
}
#pragma optimize("", on)

void func_10068297(void) {
    int func_100682A6(...);
    func_100682A6(0, 0, 1);
}

void func_10068679(const char* cmdstart, char** argv, char* args, int* numargs, int* numchars) {}

#pragma optimize("s", on)
extern "C" void __cdecl func_10067F1C(int,int,int,int);
void func_10068199(int a,int b,int c,int d) {
    D_1012ECAC=1;
    func_10067F1C(a,b,c,d);
    D_1012ECAC=0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
void func_1006833F(void (**begin)(void),void (**end)(void)) {
    for (;begin<end; ++begin) if(*begin) (*begin)();
}
#pragma optimize("", on)

#pragma optimize("s", on)
typedef void (*LegacyInit5Fn)(void);
extern LegacyInit5Fn D_1007093C;
extern LegacyInit5Fn D_1006F008[],D_1006F010[],D_1006F000[],D_1006F004[];
extern void func_1006833F(LegacyInit5Fn*,LegacyInit5Fn*);
void func_10068259() {
    if(D_1007093C) D_1007093C();
    func_1006833F(D_1006F008,D_1006F010);
    func_1006833F(D_1006F000,D_1006F004);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern void* D_1012F0E0[];
extern void* D_1012F1E0[];
extern "C" void __cdecl func_10065CE2(void*);
void func_10068504() {
    void** p=D_1012F0E0;
    do { if(*p) { func_10065CE2(*p); *p=0; } ++p; } while((int)p<(int)D_1012F1E0);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* (__stdcall *_imp__GetModuleHandleA)(const char*);
typedef void (__stdcall *L9ProcDF5)(int);
extern "C" L9ProcDF5 (__stdcall *_imp__GetProcAddress)(void*,const char*);
extern char D_1006D33C[],D_1006D320[];
extern "C" void __cdecl func_10067DB7();
void __cdecl func_10067DF5(){void* mod=_imp__GetModuleHandleA(D_1006D33C);if(mod){L9ProcDF5 fn=_imp__GetProcAddress(mod,D_1006D320);if(fn){fn(0);return;}}func_10067DB7();}
#pragma optimize("", on)

#pragma optimize("s", on)
extern int D_1012EC94,D_1012EC98;
extern void (__cdecl *D_1012EE0C)();
extern "C" void __cdecl func_10068998(int);
void __cdecl func_1006895F(){int a=D_1012EC94;if(a==1 || (!a && D_1012EC98==1)){func_10068998(252);if(D_1012EE0C)D_1012EE0C();func_10068998(255);}}
#pragma optimize("", on)

#pragma optimize("s", on)
extern int D_1012F1E8,D_1012ECD4;
extern char D_1012ED04[];
extern char* D_1012ECF0,*D_1012F218;
extern char** D_1012ECD8;
extern "C" void __cdecl func_1006AE08();
extern "C" unsigned int (__stdcall *_imp__GetModuleFileNameA)(void*,char*,unsigned int);
extern "C" void __cdecl func_10068679(char*,char**,char*,int*,int*);
extern "C" void* __cdecl func_10065C30(unsigned int);
extern "C" void __cdecl func_100661D1(int);
void func_100685E0(){if(!D_1012F1E8)func_1006AE08();_imp__GetModuleFileNameA(0,D_1012ED04,260);D_1012ECF0=D_1012ED04;char* line;if(!*D_1012F218)line=D_1012ED04;else line=D_1012F218;int n,bytes;func_10068679(line,0,0,&n,&bytes);char** argv=(char**)func_10065C30(bytes+4*n);if(!argv)func_100661D1(8);func_10068679(line,argv,(char*)(argv+n),&n,&bytes);--n;D_1012ECD8=argv;D_1012ECD4=n;}
#pragma optimize("", on)
