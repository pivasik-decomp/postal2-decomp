/* 61 functions from 0x103729A8 to 0x1037347C, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_103730BB {
    int unk0;
    void func_103730BB(void);
};


extern "C" u8 *func_10373E6C(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
int func_10372C48(int x) {
    int func_10372B4C(int);
    return (func_10372B4C(x) != 0) - 1;
}
#pragma optimize("", on)

u32 *func_10372FE2(u32 *param_1, u32 param_2) {
    param_1[0] = param_2;
    param_1[1] = *(u32 *)(func_10373E6C() + 0x98);
    *(u32 **)(func_10373E6C() + 0x98) = param_1;
    return param_1;
}

#pragma optimize("s", on)
int func_1037305C(int param_1) {
    int *p = *(int **)(func_10373E6C() + 0x98);
    if (p != 0) {
        do {
            if (*p == param_1) return 0;
            p = (int *)p[1];
        } while (p != 0);
    }
    return 1;
}

void C_103730BB::func_103730BB(void) {
    extern int D_1037F8D8;
    int func_10374EEC(...);
    unk0 = (int)&D_1037F8D8;
    func_10374EEC(this);
}

extern "C" void __fastcall func_103730BB(void* self, void* edx);
extern "C" void __cdecl func_10371700(void* self);
void* __fastcall func_103730E7(void* self, void* edx, unsigned int flags) {
  func_103730BB(self, edx);
  if (flags & 1) {
    func_10371700(self);
  }
  return self;
}

void __stdcall func_103732EF(undefined4 param_1, int param_2, undefined4 param_3)
{
  int func_103762AD(...);
  int func_10373312(...);
  if (param_2 == 1) {
    func_103762AD();
  }
  func_10373312(param_1,param_2,param_3);
  return;
}

