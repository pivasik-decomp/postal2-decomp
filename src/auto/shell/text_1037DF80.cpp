/* 8 functions from 0x1037DF80 to 0x1037E18F, found by Ghidra. */
#include "common.h"

extern const wchar_t D_10383BD0[];
extern void* D_103880C0;
extern "C" void* (__stdcall* _imp__CreateFileW)(const wchar_t*,unsigned long,unsigned long,void*,unsigned long,unsigned long,void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" void func_1037E170() { D_103880C0=_imp__CreateFileW(D_10383BD0,0x40000000,3,0,3,0,0); }
#pragma optimize("",on)

extern void* D_103880C0;
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" void func_1037E159() { int h=(int)D_103880C0; if(h!=-1 && h!=-2) _imp__CloseHandle((void*)h); }
#pragma optimize("",on)

extern "C" int func_1037DD2F(int);
extern "C" int func_1037DCA9(int);
extern "C" void func_10376FF6(unsigned long);
extern "C" unsigned char* _D_10389A00[];
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
extern "C" unsigned long (__stdcall* _imp__GetLastError)();
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_1037E08F(int fd) {
 unsigned long err;
 if(func_1037DD2F(fd)!=-1) {
  if((fd==1 && (_D_10389A00[0][0x84]&1)) ||
     (fd==2 && (_D_10389A00[0][0x44]&1))) {
   int h2=func_1037DD2F(2);
   if(func_1037DD2F(1)==h2)goto success;
  }
  if(!_imp__CloseHandle((void*)func_1037DD2F(fd))) {
   err=_imp__GetLastError();goto finish;
  }
 }
 success:err=0;
 finish:
 func_1037DCA9(fd);
 _D_10389A00[fd>>5][(fd&31)*0x40+4]=0;
 if(err){func_10376FF6(err);return -1;}
 return 0;
}
#pragma optimize("",on)

extern "C" void func_10376275(void*);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_1037E129(int* fp) { if((fp[3]&0x83) && (fp[3]&8)) { func_10376275((void*)fp[2]);fp[3]&=~0x408;fp[0]=0;fp[2]=0;fp[1]=0; } }
#pragma optimize("",on)
