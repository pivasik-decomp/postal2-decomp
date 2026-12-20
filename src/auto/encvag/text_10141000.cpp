/* 53 functions from 0x10141000 to 0x10141FE1, found by Ghidra. */
#include "common.h"
struct C_10141A84 {
    void func_10141A5B();
};

struct C_10141070 {
    void func_10141010();
};

struct C_10141C3D {
    int unk0;
    void func_10141C3D(void);
};

struct C_10141050 {
    void func_10141050();
};

extern "C" void __fastcall func_10141C8A(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void func_10154373(void);
void func_10141090(void);
extern "C" int func_10142310(void*);
void func_101414D0(void* a0, void* a1, double a2);
void func_101416C0(void* a0, void* a1, short* a2, short* a3);
void func_10141890(void* a0, int a1, short a2, short a3);


int func_10141000(void) {
    extern int D_10156000;
    return (int)&D_10156000;
}

void func_10141070(void) {
    extern int D_1015DEE0;
    ((C_10141070*)&D_1015DEE0)->func_10141010();
}

int func_10141080(void) {
  return func_10142310((void*)func_10141090);
}
void func_10141090(void) {
  extern int D_1015DEE0;
  ((C_10141050*)&D_1015DEE0)->func_10141050();
}

void __stdcall func_101410C0(short a0) {
    extern short D_1015DFE0;
    int func_101410E0(...);
    D_1015DFE0 = a0;
    func_101410E0();
}

extern "C" void __fastcall func_10141C8A(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
extern "C" int func_10142310(void*);
void func_101414D0(void* a0, void* a1, double a2);
void func_101416C0(void* a0, void* a1, short* a2, short* a3);
void func_10141890(void* a0, int a1, short a2, short a3);
#pragma optimize("ty", on)
void func_10141460(int a0, int a1, short* a2, short* a3) {
  char buf1[224];
  char buf2[224];
  func_101414D0((void*)a0, buf1, 1.0);
  func_101416C0(buf1, buf2, a2, a3);
  func_10141890(buf2, a1, *a2, *a3);
}

void __stdcall func_10141970(char* p) {
  *(short*)p = 0x700;
  p += 2;
  *(int*)p = 0x77777777;
  *(int*)(p + 4) = 0x77777777;
  *(int*)(p + 8) = 0x77777777;
  *(short*)(p + 12) = 0x77777777;
}

void* __fastcall func_10141A5B(void* self) {
  func_10154373();
  return self;
}

#pragma optimize("", on)
void func_10141A84(void) {
    extern int D_1015E00C;
    ((C_10141A84*)&D_1015E00C)->func_10141A5B();
}

void func_10141A8E(void) {
    extern int func_10141A9A;
    int func_10142310(...);
    func_10142310((int)&func_10141A9A);
}

void C_10141C3D::func_10141C3D(void) {
    extern int D_101562AC;
    unk0 = (int)&D_101562AC;
}

#pragma optimize("s", on)
void* __fastcall func_10141C6E(void* self, void* edx, unsigned int flags) {
  func_10141C8A(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" __declspec(dllimport) long __stdcall TabbedTextOutA(void*, int, int, const char*, int, int, int*, int);
#pragma optimize("s", on)
int* __fastcall func_10141D22(void** self, void* edx, int* out, int x, int y, const char* s, int len, int nTab, int* pTab, int nTabOrigin) {
  long r = TabbedTextOutA(self[1], x, y, s, len, nTab, pTab, nTabOrigin);
  out[0] = (short)r;
  out[1] = (short)((unsigned long)r >> 16);
  return out;
}

extern "C" void __fastcall func_10141C3D(void* self, void* edx);
void* __fastcall func_10141DEC(void* self, void* edx, unsigned int flags) {
  func_10141C3D(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

extern "C" void __fastcall func_10141FE1(void* self, void* edx);
void* __fastcall func_10141FC5(void* self, void* edx, unsigned int flags) {
  func_10141FE1(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

