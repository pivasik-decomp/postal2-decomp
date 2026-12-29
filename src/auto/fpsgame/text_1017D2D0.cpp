/* 11 functions from 0x1017D2D0 to 0x1017D879, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

extern "C" void __stdcall func_1017D6CA(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_101816BE(...);
  int func_1017D6ED(...);
  if (param_2 == 1) {
    func_101816BE();
  }
  func_1017D6ED(param_1,param_2,param_3);
  return;
}

extern "C" unsigned char* func_1017E23C();
extern "C" int func_10180369();
extern "C" int func_101806EB();
extern int D_1019A8BC,D_1019A978,D_1019A65C;
#ifndef DOT_LOCALE_CONTEXT_func_1017D360
#define DOT_LOCALE_CONTEXT_func_1017D360
struct DotLocale_func_1017D360 {
 int info,mbinfo; unsigned char* thread; unsigned char changed; unsigned char pad[3];
 DotLocale_func_1017D360* func_1017D360(int*);
};
#endif
#pragma optimize("s",on)
#pragma optimize("y",off)
DotLocale_func_1017D360* DotLocale_func_1017D360::func_1017D360(int* loc) {
 changed=0;
 if (!loc) {
  unsigned char* t=func_1017E23C();thread=t;
  int localInfo=*reinterpret_cast<int*>(t+0x6c);info=localInfo;mbinfo=*reinterpret_cast<int*>(t+0x68);
  if(localInfo!=D_1019A8BC && !(*reinterpret_cast<int*>(t+0x70)&D_1019A978)) info=func_10180369();
  if(mbinfo!=D_1019A65C && !(*reinterpret_cast<int*>(thread+0x70)&D_1019A978)) mbinfo=func_101806EB();
  if(!(*reinterpret_cast<int*>(thread+0x70)&2)) {*reinterpret_cast<int*>(thread+0x70)|=2;changed=1;}
 } else {info=loc[0];mbinfo=loc[1];}
 return this;
}
#pragma optimize("",on)

extern "C" int __stdcall func_1017D558(void *module, int reason, void *reserved);
extern "C" int __cdecl func_10181035(void *arg4, int arg5);
extern "C" int D_1019F9D0;
extern "C" int __cdecl func_1017D3E8(int c, void *locale);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_1017D7FB(void *module, int reason, void *reserved, void *arg4, int arg5) {
    if (reason == 1) {
        func_1017D558(module, 0, reserved);
    }
    return func_10181035(arg4, arg5);
}

extern "C" int __cdecl func_1017D52C(int c) {
    if (D_1019F9D0 == 0) {
        return (c >= 'a' && c <= 'z') ? (c - 0x20) : c;
    }
    return func_1017D3E8(c, 0);
}
#pragma optimize("", on)


/* _func_1017D360 */
struct LocaleT_func_1017D360 {
    int locinfo;         // +0x00
    int mbcinfo;         // +0x04
};
struct LocaleUpdate_func_1017D360 {
    int locinfo;         // +0x00
    int mbcinfo;         // +0x04
    unsigned char *ptd;  // +0x08
    bool updated;        // +0x0C
};

extern "C" LocaleUpdate_func_1017D360* __fastcall func_1017D360(LocaleUpdate_func_1017D360 *self, void *edx, LocaleT_func_1017D360 *plocinfo) {
    self->updated = false;
    if (plocinfo == 0) {
        unsigned char *ptd = func_1017E23C();
        self->ptd = ptd;
        self->locinfo = *(int *)(ptd + 0x6C);
        self->mbcinfo = *(int *)(ptd + 0x68);
        if (self->locinfo != D_1019A8BC && !(*(int *)(ptd + 0x70) & D_1019A978)) {
            self->locinfo = func_10180369();
        }
        if (self->mbcinfo != D_1019A65C && !(*(int *)(self->ptd + 0x70) & D_1019A978)) {
            self->mbcinfo = func_101806EB();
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
