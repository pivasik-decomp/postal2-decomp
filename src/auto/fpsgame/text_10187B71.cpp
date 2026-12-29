/* 14 functions from 0x10187B71 to 0x1018820E, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_10187F2F(void) {
    int func_101821C7(...);
    func_101821C7(10);
}

extern "C" int __cdecl func_10187FBE(int fh);
extern "C" int* __cdecl func_10180086();
extern "C" void __cdecl func_10180065(unsigned long err);
extern "C" int (__stdcall* _imp__SetFilePointerEx)(void*, long long, long long*, unsigned long);
extern "C" unsigned long (__stdcall* _imp__GetLastError)(void);
extern unsigned char* D_1019F9D8[];
#pragma optimize("s", on)
#pragma optimize("y", off)
long long func_1018804B(int fh, long long pos, unsigned long mthd) {
  int h = func_10187FBE(fh);
  if (h == -1) {
    *func_10180086() = 9;
    return -1;
  }
  long long newpos;
  if (!_imp__SetFilePointerEx((void*)h, pos, &newpos, mthd)) {
    func_10180065(_imp__GetLastError());
    return -1;
  }
  D_1019F9D8[fh >> 5][(fh & 0x1f) * 0x40 + 4] &= ~2;
  return newpos;
}
#pragma optimize("", on)

extern "C" void func_101881B3(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_101880BE(...);
  func_101880BE(param_1,param_2,param_3,0);
  return;
}

extern unsigned char* D_1019F9D8[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
extern "C" void func_10188025(int fd) {
    _imp__LeaveCriticalSection(D_1019F9D8[fd>>5]+(fd&31)*64+12);
}

struct DotIoInfo10{int handle;unsigned char flags;unsigned char rest[59];};
extern unsigned int D_101A14A4;
extern unsigned char* D_1019F9D8[];
extern int D_1019FD38;
extern "C" int (__stdcall* _imp__SetStdHandle)(int,void*);
extern "C" int* func_10180086();
extern "C" int* func_10180052();
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_10187F38(int fd) {
 if(fd>=0 && static_cast<unsigned int>(fd)<D_101A14A4) {
  int block=fd>>5, offset=(fd&31)*64;
  DotIoInfo10* p=reinterpret_cast<DotIoInfo10*>(D_1019F9D8[block]);
  if((p[fd&31].flags&1)&&p[fd&31].handle!=-1) {
   if(D_1019FD38==1) {
    switch(fd) {case 0:_imp__SetStdHandle(-10,0);break; case 1:_imp__SetStdHandle(-11,0);break; case 2:_imp__SetStdHandle(-12,0);break;}
   }
   *reinterpret_cast<int*>(D_1019F9D8[block]+offset)=-1;
   return 0;
  }
 }
 *func_10180086()=9; *func_10180052()=0; return -1;
}
#pragma optimize("",on)

#pragma optimize("s",on)
#pragma optimize("y",off)
extern int D_1019B110;
void func_10188400();
extern "C" int (__stdcall* _imp__WriteConsoleW)(void*,const void*,unsigned int,unsigned int*,void*);
extern "C" unsigned short func_101881CB(unsigned short c) {
    if(D_1019B110==-2) func_10188400();
    if(D_1019B110==-1) return 0xffff;
    unsigned int wrote;
    if(!_imp__WriteConsoleW(reinterpret_cast<void*>(D_1019B110),&c,1,&wrote,0)) return 0xffff;
    return c;
}

#pragma optimize("",on)

extern "C" int* func_10180086();
extern "C" void func_10182022();
extern "C" int func_10184E07(int*);
extern "C" void func_101883B9(int*);
extern "C" int func_10184D49(int*);
extern "C" int func_10188244(int);
extern "C" void func_10181686(void*);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_10187DC7(int* fp) {
 int ret=-1;
 if(!fp){*func_10180086()=22;func_10182022();return -1;}
 if(*(unsigned char*)(fp+3)&0x83) {
  ret=func_10184E07(fp);
  func_101883B9(fp);
  if(func_10188244(func_10184D49(fp))<0)ret=-1;
  else if(fp[7]){func_10181686((void*)fp[7]);fp[7]=0;}
 }
 fp[3]=0;return ret;
}
#pragma optimize("",on)

struct IoInfo_10187FBE {
    int osfhnd;
    unsigned char osfile;
    unsigned char pad[0x3b];
};
extern "C" int * __cdecl func_10180052(void);
extern "C" void __cdecl func_10182022(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10187FBE(int fh) {
    if (fh == -2) {
        *func_10180052() = 0;
        *func_10180086() = 9;
        return -1;
    }
    if (fh >= 0 && (unsigned int)fh < (unsigned int)D_101A14A4) {
        if ((((IoInfo_10187FBE **)D_1019F9D8)[fh >> 5][fh & 0x1f].osfile & 1)) {
            return ((IoInfo_10187FBE **)D_1019F9D8)[fh >> 5][fh & 0x1f].osfhnd;
        }
    }
    *func_10180052() = 0;
    *func_10180086() = 9;
    func_10182022();
    return -1;
}
#pragma optimize("", on)
