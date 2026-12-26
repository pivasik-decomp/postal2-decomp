/* 59 functions from 0x1014D026 to 0x1014DFFE, found by Ghidra. */
#include "common.h"
struct Legacy7MapLookup_1014FE87 { int func_1014B73A(int); };

struct Legacy7MapClear_1014FDED { void func_1014CAD2(); };

struct S_1015E060 { u8 *func_101541F1(void *); };
struct C_1014D175 {
    void func_1014D1EF(int);
};

struct C_1014D137 {
    void func_1014D1EF(int);
};

struct C_1014D0F9 {
    void func_1014D1EF(int);
};

struct C_1014D0BB {
    void func_1014D1EF(int);
};

struct C_1014DE30 {
    char pad0[0x28];
    int unk28;
    int func_1014DE30(void);
};


void func_1014D0BB(void) {
    extern int D_1015FCE0;
    ((C_1014D0BB*)&D_1015FCE0)->func_1014D1EF(0);
}

void func_1014D0C8(void) {
    extern int func_1014D0D4;
    int func_10142310(...);
    func_10142310((int)&func_1014D0D4);
}

void func_1014D0F9(void) {
    extern int D_1015FDA0;
    ((C_1014D0F9*)&D_1015FDA0)->func_1014D1EF(1);
}

void func_1014D106(void) {
    extern int func_1014D112;
    int func_10142310(...);
    func_10142310((int)&func_1014D112);
}

void func_1014D137(void) {
    extern int D_1015FD20;
    ((C_1014D137*)&D_1015FD20)->func_1014D1EF(-1);
}

void func_1014D144(void) {
    extern int func_1014D150;
    int func_10142310(...);
    func_10142310((int)&func_1014D150);
}

void func_1014D175(void) {
    extern int D_1015FD60;
    ((C_1014D175*)&D_1015FD60)->func_1014D1EF(-2);
}

void func_1014D182(void) {
    extern int func_1014D18E;
    int func_10142310(...);
    func_10142310((int)&func_1014D18E);
}

#pragma optimize("s", on)
extern "C" void __fastcall func_1014DBD9(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_1014D1D3(void* self, void* edx, unsigned int flags) {
  func_1014DBD9(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

void __stdcall func_1014D272(int a0, int a1, int a2, int a3) {
    int __stdcall func_1014D223(int, int, int, int, int);
    func_1014D223(a0, -20, a1, a2, a3);
}

extern "C" void* __cdecl func_1014D488(int);
void func_1014D474() { void* map=func_1014D488(0); if(map) reinterpret_cast<Legacy7MapClear_1014FDED*>(map)->func_1014CAD2(); }

extern "C" int __stdcall func_1014D520(int);
extern "C" int __stdcall func_1014D520(int h) {
    Legacy7MapLookup_1014FE87* map=static_cast<Legacy7MapLookup_1014FE87*>(func_1014D488(0));
    int result=0;
    if(map) result=map->func_1014B73A(h);
    return result;
}

void func_1014D5A3(void) {
}

int func_1014D5D3(void) {
    int func_1014D5A4(...);
    return (int)func_1014D5A4;
}

extern "C" void func_10141B31(void);
extern "C" u8 *func_101547A1(void);
extern "C" __declspec(dllimport) int __stdcall UnhookWindowsHookEx(void *);
extern S_1015E060 D_1015E060;
#pragma optimize("s", on)
int func_1014DA55(void) {
    u8 *p = D_1015E060.func_101541F1((void *)func_10141B31);
    if (*(u8 *)(func_101547A1() + 0x14) != 0 && *(void **)(p + 0x2c) != NULL) {
        UnhookWindowsHookEx(*(void **)(p + 0x2c));
        *(void **)(p + 0x2c) = NULL;
    }
    if (*(u32 *)(p + 0x14) != 0) {
        *(u32 *)(p + 0x14) = 0;
        return 0;
    }
    return 1;
}
#pragma optimize("", on)
int C_1014DE30::func_1014DE30(void) {
    return (int)&unk28;
}

