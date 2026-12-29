/* 9 functions from 0x10029B60 to 0x1002A256, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

void func_10029C54(void) {
    int func_1002BF14(...);
    func_1002BF14(14);
}

extern "C" int func_10029D06(int, int, int, int, int, int, int);
int func_10029CE5(int a0, int a1, int a2, int a3, int a4, int a5) {
    return func_10029D06(a0, a1, a2, a3, a4, a5, 0);
}

#pragma optimize("s",on)
#pragma optimize("y",on)
void func_10029D06(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7)
{
  int func_1002A257(...);
  int func_1002A411(...);
  int func_10029D8C(...);
  int func_1002A4D2(...);
  if ((param_4 == 0x65) || (param_4 == 0x45)) {
    func_1002A257(param_1,param_2,param_3,param_5,param_6,param_7);
  }
  else {
    if (param_4 == 0x66) {
      func_1002A411(param_1,param_2,param_3,param_5,param_7);
      return;
    }
    if ((param_4 == 0x61) || (param_4 == 0x41)) {
      func_10029D8C(param_1,param_2,param_3,param_5,param_6,param_7);
    }
    else {
      func_1002A4D2(param_1,param_2,param_3,param_5,param_6,param_7);
    }
  }
  return;
}
#pragma optimize("",on)

void func_1002A0E8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int func_1002A257(...);
  func_1002A257(param_1,param_2,param_3,param_4,param_5,0);
  return;
}

extern "C" unsigned char* func_10028B6C();
extern "C" int func_1002CF67();
extern "C" int func_1002C6E0();
extern int D_10040A1C,D_10040AF0,D_100407BC;
#ifndef DOT_LOCALE_CONTEXT_func_10029C5D
#define DOT_LOCALE_CONTEXT_func_10029C5D
struct DotLocale_func_10029C5D {
 int info,mbinfo; unsigned char* thread; unsigned char changed; unsigned char pad[3];
 DotLocale_func_10029C5D* func_10029C5D(int*);
};
#endif
#pragma optimize("s",on)
#pragma optimize("y",off)
DotLocale_func_10029C5D* DotLocale_func_10029C5D::func_10029C5D(int* loc) {
 changed=0;
 if (!loc) {
  unsigned char* t=func_10028B6C();thread=t;
  int localInfo=*reinterpret_cast<int*>(t+0x6c);info=localInfo;mbinfo=*reinterpret_cast<int*>(t+0x68);
  if(localInfo!=D_10040A1C && !(*reinterpret_cast<int*>(t+0x70)&D_10040AF0)) info=func_1002CF67();
  if(mbinfo!=D_100407BC && !(*reinterpret_cast<int*>(thread+0x70)&D_10040AF0)) mbinfo=func_1002C6E0();
  if(!(*reinterpret_cast<int*>(thread+0x70)&2)) {*reinterpret_cast<int*>(thread+0x70)|=2;changed=1;}
 } else {info=loc[0];mbinfo=loc[1];}
 return this;
}
#pragma optimize("",on)


/* _func_10029C5D */
struct LocaleT_func_10029C5D {
    int locinfo;         // +0x00
    int mbcinfo;         // +0x04
};
struct LocaleUpdate_func_10029C5D {
    int locinfo;         // +0x00
    int mbcinfo;         // +0x04
    unsigned char *ptd;  // +0x08
    bool updated;        // +0x0C
};

extern "C" LocaleUpdate_func_10029C5D* __fastcall func_10029C5D(LocaleUpdate_func_10029C5D *self, void *edx, LocaleT_func_10029C5D *plocinfo) {
    self->updated = false;
    if (plocinfo == 0) {
        unsigned char *ptd = func_10028B6C();
        self->ptd = ptd;
        self->locinfo = *(int *)(ptd + 0x6C);
        self->mbcinfo = *(int *)(ptd + 0x68);
        if (self->locinfo != D_10040A1C && !(*(int *)(ptd + 0x70) & D_10040AF0)) {
            self->locinfo = func_1002CF67();
        }
        if (self->mbcinfo != D_100407BC && !(*(int *)(self->ptd + 0x70) & D_10040AF0)) {
            self->mbcinfo = func_1002C6E0();
        }
        if (!(*(int *)(self->ptd + 0x70) & 2)) {
            *(int *)(self->ptd + 0x70) |= 2;
            self->updated = true;
        }
    } else {
        self->locinfo = plocinfo->locinfo;
        self->mbcinfo = plocinfo->mbcinfo;
    }
    return self;
}
