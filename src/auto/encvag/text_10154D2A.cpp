/* 21 functions from 0x10154D2A to 0x1015515A, found by Ghidra. */
#include "common.h"
#include "ghidra.h"
struct C_10155150 {
    void func_10155150(void);
};

struct C_10154D76 {
    void func_10154DE8();
};


void func_10154D76(void) {
    extern int D_1015FDE0;
    ((C_10154D76*)&D_1015FDE0)->func_10154DE8();
}

void func_10154D80(void) {
    extern int func_10154D8C;
    int func_10142310(...);
    func_10142310((int)&func_10154D8C);
}

void func_10154D8C(void) {
    extern int D_1015FDE0;
    ((C_10155150*)&D_1015FDE0)->func_10155150();
}

void func_10154F0A(void) {
    void func_10154F14(void);
    void func_10154F15(void);
    func_10154F14();
    func_10154F15();
}

void func_10154F14(void) {
}

void func_10154F15(void) {
    extern int func_10154F21;
    int func_10142310(...);
    func_10142310((int)&func_10154F21);
}

void func_10154F3A(void) {
}

void func_10154F3B(void) {
    extern int func_10154F47;
    int func_10142310(...);
    func_10142310((int)&func_10154F47);
}

void C_10155150::func_10155150(void)
{
  int __stdcall func_10150148(int);
  int in_ECX = (int)this;
  
  func_10150148((int)(in_ECX + 0x50));
  return;
}

