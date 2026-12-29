/* 15 functions from 0x10033330 to 0x100338A3, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void func_100335C4(void) {
    int func_1002BF14(...);
    func_1002BF14(10);
}

#pragma optimize("s", on)
extern "C" int __cdecl func_10033653(int fh);
extern "C" int* __cdecl func_1002C177();
extern "C" void __cdecl func_1002C156(unsigned long err);
extern "C" int (__stdcall* _imp__SetFilePointerEx)(void* hFile, long long liDistanceToMove, long long* lpNewFilePointer, unsigned long dwMoveMethod);
extern "C" unsigned long (__stdcall* _imp__GetLastError)();
extern "C" char* _D_10042C48[];
long long func_100336E0(int fh, long long pos, unsigned long mthd) {
  int h = func_10033653(fh);
  if (h == -1) {
    *func_1002C177() = 9;
    return -1;
  }
  long long newpos;
  if (!_imp__SetFilePointerEx((void*)h, pos, &newpos, mthd)) {
    func_1002C156(_imp__GetLastError());
    return -1;
  }
  _D_10042C48[fh >> 5][(fh & 0x1f) * 0x40 + 4] &= ~2;
  return newpos;
}

extern "C" void func_10033848(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int func_10033753(...);
  func_10033753(param_1,param_2,param_3,0);
  return;
}

extern unsigned char* D_10042C48[];
extern "C" void (__stdcall* _imp__LeaveCriticalSection)(void*);
extern "C" void func_100336BA(int fd) {
    _imp__LeaveCriticalSection(D_10042C48[fd>>5]+(fd&31)*64+12);
}

extern int D_10041230;
void func_10033AA0();
extern "C" int (__stdcall* _imp__WriteConsoleW)(void*,const void*,unsigned int,unsigned int*,void*);
extern "C" unsigned short func_10033860(unsigned short c) {
    if(D_10041230==-2) func_10033AA0();
    if(D_10041230==-1) return 0xffff;
    unsigned int wrote;
    if(!_imp__WriteConsoleW(reinterpret_cast<void*>(D_10041230),&c,1,&wrote,0)) return 0xffff;
    return c;
}

struct DotIoInfo10{int handle;unsigned char flags;unsigned char rest[59];};
extern unsigned int D_10044744;
extern unsigned char* D_10042C48[];
extern int D_10042FA8;
extern "C" int (__stdcall* _imp__SetStdHandle)(int,void*);
extern "C" int* func_1002C177();
extern "C" int* func_1002C143();
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_100335CD(int fd) {
 if(fd>=0 && static_cast<unsigned int>(fd)<D_10044744) {
  int block=fd>>5, offset=(fd&31)*64;
  DotIoInfo10* p=reinterpret_cast<DotIoInfo10*>(D_10042C48[block]);
  if((p[fd&31].flags&1)&&p[fd&31].handle!=-1) {
   if(D_10042FA8==1) {
    switch(fd) {case 0:_imp__SetStdHandle(-10,0);break; case 1:_imp__SetStdHandle(-11,0);break; case 2:_imp__SetStdHandle(-12,0);break;}
   }
   *reinterpret_cast<int*>(D_10042C48[block]+offset)=-1;
   return 0;
  }
 }
 *func_1002C177()=9; *func_1002C143()=0; return -1;
}
#pragma optimize("",on)

extern "C" int* func_1002C177();
extern "C" void func_1002BD6F();
extern "C" int func_1002F504(int*);
extern "C" void func_10033A59(int*);
extern "C" int func_1002F446(int*);
extern "C" int func_100338E4(int);
extern "C" void func_1002B416(void*);
#pragma optimize("s",on)
#pragma optimize("y",off)
extern "C" int func_1003345C(int* fp) {
 int ret=-1;
 if(!fp){*func_1002C177()=22;func_1002BD6F();return -1;}
 if(*(unsigned char*)(fp+3)&0x83) {
  ret=func_1002F504(fp);
  func_10033A59(fp);
  if(func_100338E4(func_1002F446(fp))<0)ret=-1;
  else if(fp[7]){func_1002B416((void*)fp[7]);fp[7]=0;}
 }
 fp[3]=0;return ret;
}
#pragma optimize("",on)

struct IoInfo_10033653 {
    int osfhnd;
    unsigned char osfile;
    unsigned char pad[0x3b];
};
extern "C" int * __cdecl func_1002C143(void);
extern "C" void __cdecl func_1002BD6F(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_10033653(int fh) {
    if (fh == -2) {
        *func_1002C143() = 0;
        *func_1002C177() = 9;
        return -1;
    }
    if (fh >= 0 && (unsigned int)fh < (unsigned int)D_10044744) {
        if ((((IoInfo_10033653 **)D_10042C48)[fh >> 5][fh & 0x1f].osfile & 1)) {
            return ((IoInfo_10033653 **)D_10042C48)[fh >> 5][fh & 0x1f].osfhnd;
        }
    }
    *func_1002C143() = 0;
    *func_1002C177() = 9;
    func_1002BD6F();
    return -1;
}
#pragma optimize("", on)
