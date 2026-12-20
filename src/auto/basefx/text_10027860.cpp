/* 143 functions from 0x10027460 to 0x10027E53, found by Ghidra. */
#include "common.h"
struct C_10027D91 {
    int unk0;
    void func_10027D91(void);
};

#pragma optimize("s", on)

void func_10027860(void) {
    int func_10028687(...);
    func_10028687();
}

int func_1002791E(int x) {
    int func_10027822(int);
    return (func_10027822(x) != 0) - 1;
}

extern "C" u8 *func_10028B6C(void);
u32 *func_10027CB8(u32 *param_1, u32 param_2) {
    param_1[0] = param_2;
    param_1[1] = *(u32 *)(func_10028B6C() + 0x98);
    *(u32 **)(func_10028B6C() + 0x98) = param_1;
    return param_1;
}

int func_10027D32(int param_1) {
    int *p = *(int **)(func_10028B6C() + 0x98);
    if (p != 0) {
        do {
            if (*p == param_1) return 0;
            p = (int *)p[1];
        } while (p != 0);
    }
    return 1;
}

void C_10027D91::func_10027D91(void) {
    extern int D_10036184;
    int func_10029BEC(...);
    unk0 = (int)&D_10036184;
    func_10029BEC(this);
}

extern "C" void __fastcall func_10027D91(void* self, void* edx);
extern "C" void __cdecl func_100223D0(void* self);
void* __fastcall func_10027DBD(void* self, void* edx, unsigned int flags) {
  func_10027D91(self, edx);
  if (flags & 1) {
    func_100223D0(self);
  }
  return self;
}

