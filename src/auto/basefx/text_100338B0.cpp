/* 8 functions from 0x100338B0 to 0x10033ABF, found by Ghidra. */
#include "common.h"

extern const wchar_t D_1003A600[];
extern void* D_10041230;
extern "C" void* (__stdcall* _imp__CreateFileW)(const wchar_t*,unsigned long,unsigned long,void*,unsigned long,unsigned long,void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" void func_10033AA0() { D_10041230=_imp__CreateFileW(D_1003A600,0x40000000,3,0,3,0,0); }
#pragma optimize("",on)

extern void* D_10041230;
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
#pragma optimize("s",on)
#pragma optimize("y",on)
extern "C" void func_10033A89() { int h=(int)D_10041230; if(h!=-1 && h!=-2) _imp__CloseHandle((void*)h); }
#pragma optimize("",on)

extern "C" int func_10033653(int);
extern "C" int func_100335CD(int);
extern "C" void func_1002C156(unsigned long);
extern "C" unsigned char* _D_10042C48[];
extern "C" int (__stdcall* _imp__CloseHandle)(void*);
extern "C" unsigned long (__stdcall* _imp__GetLastError)();
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_100339BF(int fd) {
 unsigned long err;
 if(func_10033653(fd)!=-1) {
  if((fd==1 && (_D_10042C48[0][0x84]&1)) ||
     (fd==2 && (_D_10042C48[0][0x44]&1))) {
   int h2=func_10033653(2);
   if(func_10033653(1)==h2)goto success;
  }
  if(!_imp__CloseHandle((void*)func_10033653(fd))) {
   err=_imp__GetLastError();goto finish;
  }
 }
 success:err=0;
 finish:
 func_100335CD(fd);
 _D_10042C48[fd>>5][(fd&31)*0x40+4]=0;
 if(err){func_1002C156(err);return -1;}
 return 0;
}
#pragma optimize("",on)

extern "C" void func_1002B416(void*);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" void func_10033A59(int* fp) { if((fp[3]&0x83) && (fp[3]&8)) { func_1002B416((void*)fp[2]);fp[3]&=~0x408;fp[0]=0;fp[2]=0;fp[1]=0; } }
#pragma optimize("",on)
