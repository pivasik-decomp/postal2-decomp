/* 143 functions from 0x10027460 to 0x10027E53, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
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

int func_10029B60(const char*,const char*);
int __fastcall func_10027D9F(const char* self,void*,const char* other) {
    return !func_10029B60(other+9,self+9);
}

extern "C" unsigned char* func_10028B6C();
void func_1002814A();
struct DotThreadChainW7_func_10027CE2 { void* value; DotThreadChainW7_func_10027CE2* next; };
void func_10027CE2(DotThreadChainW7_func_10027CE2* node) {
    typedef DotThreadChainW7_func_10027CE2 Entry;
    if(node==*reinterpret_cast<Entry**>(func_10028B6C()+0x98)) {
        *reinterpret_cast<Entry**>(func_10028B6C()+0x98)=node->next;
        return;
    }
    Entry* p=*reinterpret_cast<Entry**>(func_10028B6C()+0x98);
    while(p->next) {
        if(node==p->next) { p->next=node->next; return; }
        p=p->next;
    }
    func_1002814A();
}

extern "C" void func_10029CE5();
extern "C" void func_1002A5D1();
extern "C" void func_1002A662();
extern "C" void func_1002A6BC();
extern "C" void func_1002A741();
extern "C" void func_10029D06();
extern "C" void func_1002A67A();
extern "C" void func_1002A5E2();
extern "C" void func_1002A6CD();
extern void* D_10040084;
extern void* D_10040080;
extern void* D_10040088;
extern void* D_1004008C;
extern void* D_10040090;
extern void* D_10040094;
extern void* D_10040098;
extern void* D_1004009C;
extern void* D_100400A0;
extern void* D_100400A4;
#pragma optimize("y",on)
void func_10027DF3(void)
{
  D_10040084 = &func_1002A5D1;
  D_10040080 = &func_10029CE5;
  D_10040088 = &func_1002A662;
  D_1004008C = &func_1002A6BC;
  D_10040090 = &func_1002A741;
  D_10040094 = &func_10029CE5;
  D_10040098 = &func_10029D06;
  D_1004009C = &func_1002A67A;
  D_100400A0 = &func_1002A5E2;
  D_100400A4 = &func_1002A6CD;
  return;
}
#pragma optimize("y",off)

extern "C" void func_1002A783();
#pragma optimize("y",off)
void func_10027DDC(int mode) {
 func_10027DF3();
 if(mode) func_1002A783();
 __asm fnclex
}
