/* 8 functions from 0x10188210 to 0x1018841F, found by Ghidra. */
#include "common.h"

extern const wchar_t D_10190E9C[];
extern void* D_1019B110;
extern "C" void* (__stdcall* _imp__CreateFileW)(const wchar_t*,unsigned long,unsigned long,void*,unsigned long,unsigned long,void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" void func_10188400() { D_1019B110=_imp__CreateFileW(D_10190E9C,0x40000000,3,0,3,0,0); }
#pragma optimize("",on)

extern void* D_1019B110;
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" void func_101883E9() { int h=(int)D_1019B110; if(h!=-1 && h!=-2) _imp__CloseHandle((void*)h); }
#pragma optimize("",on)

extern "C" int func_10187FBE(int);
extern "C" int func_10187F38(int);
extern "C" void func_10180065(unsigned long);
extern "C" unsigned char* _D_1019F9D8[];
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
extern "C" unsigned long (__stdcall* _imp__GetLastError)();
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_1018831F(int fd) {
 unsigned long err;
 if(func_10187FBE(fd)!=-1) {
  if((fd==1 && (_D_1019F9D8[0][0x84]&1)) ||
     (fd==2 && (_D_1019F9D8[0][0x44]&1))) {
   int h2=func_10187FBE(2);
   if(func_10187FBE(1)==h2)goto success;
  }
  if(!_imp__CloseHandle((void*)func_10187FBE(fd))) {
   err=_imp__GetLastError();goto finish;
  }
 }
 success:err=0;
 finish:
 func_10187F38(fd);
 _D_1019F9D8[fd>>5][(fd&31)*0x40+4]=0;
 if(err){func_10180065(err);return -1;}
 return 0;
}
#pragma optimize("",on)

extern "C" void func_10181686(void*);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_101883B9(int* fp) { if((fp[3]&0x83) && (fp[3]&8)) { func_10181686((void*)fp[2]);fp[3]&=~0x408;fp[0]=0;fp[2]=0;fp[1]=0; } }
#pragma optimize("",on)
