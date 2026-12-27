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

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__GetSystemMetrics)(int);
extern int D_1015FDE0,D_1015FDE4,D_1015FE48;
extern int D_1015FE3C;
void func_10154D96() {
    if(!D_1015FE3C) return;
    int (__stdcall *metrics)(int)=_imp__GetSystemMetrics;
    D_1015FDE0=metrics(2)+1;
    int height=metrics(3)+1;
    D_1015FE48=1;
    D_1015FDE4=height;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__GetSystemMetrics)(int);
extern int D_1015FDE0,D_1015FDE4,D_1015FE48;
void func_10154DC6() {
    int (__stdcall *metrics)(int)=_imp__GetSystemMetrics;
    D_1015FDE0=metrics(2);
    int height=metrics(3);
    D_1015FE48=0;
    D_1015FDE4=height;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" unsigned char* __cdecl func_1014BC00();
extern "C" void (__stdcall *_imp__PostQuitMessage)(int);
void __stdcall func_1015502C(int code) {
    unsigned char* ctx=func_1014BC00();
    if(ctx) {
        void (__stdcall *callback)(int,int)=*reinterpret_cast<void (__stdcall **)(int,int)>(ctx+0x54);
        if(callback) callback(1,1);
    }
    _imp__PostQuitMessage(code);
}
#pragma optimize("", on)
