/* 6 functions from 0x1017D1E0 to 0x1017D2CD, found by Ghidra. */
#include "common.h"
struct C_1017D20B {
    int unk0;
    void func_1017D20B(void);
};


void C_1017D20B::func_1017D20B(void) {
    extern int D_1018CBA8;
    int func_1017F2BC(...);
    unk0 = (int)&D_1018CBA8;
    func_1017F2BC(this);
}

#pragma optimize("s", on)
extern "C" void __fastcall func_1017D20B(void* self, void* edx);
extern "C" void __cdecl func_10173950(void* self);
void* __fastcall func_1017D237(void* self, void* edx, unsigned int flags) {
  func_1017D20B(self, edx);
  if (flags & 1) {
    func_10173950(self);
  }
  return self;
}

int func_1017F230(const char*,const char*);
int __fastcall func_1017D219(const char* self,void*,const char* other) {
    return !func_1017F230(other+9,self+9);
}

extern "C" void func_1017F32D();
extern "C" void func_1017FC19();
extern "C" void func_1017FCAA();
extern "C" void func_1017FD04();
extern "C" void func_1017FD89();
extern "C" void func_1017F34E();
extern "C" void func_1017FCC2();
extern "C" void func_1017FC2A();
extern "C" void func_1017FD15();
extern void* D_1019A094;
extern void* D_1019A090;
extern void* D_1019A098;
extern void* D_1019A09C;
extern void* D_1019A0A0;
extern void* D_1019A0A4;
extern void* D_1019A0A8;
extern void* D_1019A0AC;
extern void* D_1019A0B0;
extern void* D_1019A0B4;
#pragma optimize("y",on)
void func_1017D26D() {
 D_1019A094=reinterpret_cast<void*>(func_1017FC19);
 D_1019A090=reinterpret_cast<void*>(func_1017F32D);
 D_1019A098=reinterpret_cast<void*>(func_1017FCAA);
 D_1019A09C=reinterpret_cast<void*>(func_1017FD04);
 D_1019A0A0=reinterpret_cast<void*>(func_1017FD89);
 D_1019A0A4=reinterpret_cast<void*>(func_1017F32D);
 D_1019A0A8=reinterpret_cast<void*>(func_1017F34E);
 D_1019A0AC=reinterpret_cast<void*>(func_1017FCC2);
 D_1019A0B0=reinterpret_cast<void*>(func_1017FC2A);
 D_1019A0B4=reinterpret_cast<void*>(func_1017FD15);
}
#pragma optimize("y",off)

extern "C" void func_1017FDCB();
#pragma optimize("y",off)
void func_1017D256(int mode) {
 func_1017D26D();
 if(mode) func_1017FDCB();
 __asm fnclex
}
