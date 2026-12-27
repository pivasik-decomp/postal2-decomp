/* 10 functions from 0x1037DBF0 to 0x1037DF7F, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_1037DCA0(void) {
    int func_10376DB4(...);
    func_10376DB4(10);
}

extern "C" int __cdecl func_1037DD2F(int fh);
extern "C" int* __cdecl func_10377017();
extern "C" void __cdecl func_10376FF6(unsigned long err);
extern "C" __declspec(dllimport) int __stdcall SetFilePointerEx(void* hFile, long long liDistanceToMove, long long* lpNewFilePointer, unsigned long dwMoveMethod);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" char* _D_10042C48[];
long long func_1037DDBC(int fh, long long pos, unsigned long mthd) {
  int h = func_1037DD2F(fh);
  if (h == -1) {
    *func_10377017() = 9;
    return -1;
  }
  long long newpos;
  if (!SetFilePointerEx((void*)h, pos, &newpos, mthd)) {
    func_10376FF6(GetLastError());
    return -1;
  }
  _D_10042C48[fh >> 5][(fh & 0x1f) * 0x40 + 4] &= ~2;
  return newpos;
}

void func_1037DF24(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_1037DE2F(...);
  func_1037DE2F(param_1,param_2,param_3,0);
  return;
}

extern unsigned char* D_10389A00[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
void func_1037DD96(int fd) {
    _imp__LeaveCriticalSection(D_10389A00[fd>>5]+(fd&31)*64+12);
}

struct DotIoInfo10{int handle;unsigned char flags;unsigned char rest[59];};
extern unsigned int D_1038B504;
extern unsigned char* D_10389A00[];
extern int D_10389D60;
extern "C" int (__stdcall* _imp__SetStdHandle)(int,void*);
extern "C" int* func_10377017();
extern "C" int* func_10376FE3();
#pragma optimize("s",on)
#pragma optimize("y",off)
int func_1037DCA9(int fd) {
 if(fd>=0 && static_cast<unsigned int>(fd)<D_1038B504) {
  int block=fd>>5, offset=(fd&31)*64;
  DotIoInfo10* p=reinterpret_cast<DotIoInfo10*>(D_10389A00[block]);
  if((p[fd&31].flags&1)&&p[fd&31].handle!=-1) {
   if(D_10389D60==1) {
    switch(fd) {case 0:_imp__SetStdHandle(-10,0);break; case 1:_imp__SetStdHandle(-11,0);break; case 2:_imp__SetStdHandle(-12,0);break;}
   }
   *reinterpret_cast<int*>(D_10389A00[block]+offset)=-1;
   return 0;
  }
 }
 *func_10377017()=9; *func_10376FE3()=0; return -1;
}
#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern int D_103880C0;
void func_1037E170();
extern "C" int (__stdcall* _imp__WriteConsoleW)(void*,const void*,unsigned int,unsigned int*,void*);
unsigned short func_1037DF3C(unsigned short c) {
    if(D_103880C0==-2) func_1037E170();
    if(D_103880C0==-1) return 0xffff;
    unsigned int wrote;
    if(!_imp__WriteConsoleW(reinterpret_cast<void*>(D_103880C0),&c,1,&wrote,0)) return 0xffff;
    return c;
}

#pragma optimize("",on)
