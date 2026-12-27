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

#pragma optimize("s", on)
struct LegacyDtor_10141B87 { void func_10154E83(); };
extern "C" void __stdcall func_10153DC3(void*);
void* __fastcall func_10141B87(void* self,void*,unsigned int flags) {
    reinterpret_cast<LegacyDtor_10141B87*>(self)->func_10154E83();
    if (flags & 1) func_10153DC3(self);
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct LegacyDtor_10141BB7 { void func_10154ECA(); };
extern "C" void __stdcall func_10153DC3(void*);
void* __fastcall func_10141BB7(void* self,void*,unsigned int flags) {
    reinterpret_cast<LegacyDtor_10141BB7*>(self)->func_10154ECA();
    if (flags & 1) func_10153DC3(self);
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern void* D_101562AC[];
void* __fastcall func_10141AFB(void* self,void*,unsigned int flags) {
    *reinterpret_cast<void***>(self)=D_101562AC;
    if (flags & 1) func_1014C899(self);
    return self;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__ExtTextOutA)(void*,int,int,unsigned int,const void*,const char*,unsigned int,const int*);
int __fastcall func_10141CFD(unsigned char* self,void*,int x,int y,unsigned int flags,const void* rect,const char* text,unsigned int count,const int* dx) {
    return _imp__ExtTextOutA(*reinterpret_cast<void**>(self+4),x,y,flags,rect,text,count,dx);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__DrawTextA)(void*,char*,int,void*,unsigned int);
int __fastcall func_10141D5A(unsigned char* self,void*,char* text,int length,void* rect,unsigned int format) {
    return _imp__DrawTextA(*reinterpret_cast<void**>(self+4),text,length,rect,format);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__Escape)(void*,int,int,const char*,void*);
int __fastcall func_10141DA6(unsigned char* self,void*,int escape,int inBytes,const char* inData,void* outData) {
    return _imp__Escape(*reinterpret_cast<void**>(self+4),escape,inBytes,inData,outData);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* (__stdcall *_imp__GetParent)(void*);
extern "C" void* __stdcall func_1014D4F8(void*);
void* __fastcall func_10141E63(unsigned char* self,void*) {
    void* h=*reinterpret_cast<void**>(self+0x20);
    if (!h) h=_imp__GetParent(*reinterpret_cast<void**>(self+0x1c));
    return func_1014D4F8(h);
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" long (__stdcall *_imp__SendMessageA)(void*,unsigned int,unsigned int,long);
extern "C" int __fastcall func_1014D44D(void*,void*);
int __fastcall func_10141EA2(unsigned char* self,void* edx,int unused) {
    if (func_1014D44D(self,edx)==-1) return -1;
    _imp__SendMessageA(*reinterpret_cast<void**>(self+0x1c),0x41e,0x14,0);
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__GrayStringA)(void*,void*,void*,long,int,int,int,int,int);
int __fastcall func_10141D76(unsigned char* self,void*,unsigned char* brush,void* callback,long data,int count,int x,int y,int width,int height) {
    if(brush) brush=*reinterpret_cast<unsigned char**>(brush+4);
    return _imp__GrayStringA(*reinterpret_cast<void**>(self+4),brush,callback,data,count,x,y,width,height);
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct LegacyRetryChain_10141F04 { void func_10141F04(); void func_10141ECB(unsigned int); void func_1014DC73(); };
void LegacyRetryChain_10141F04::func_10141F04() {
    func_10141ECB(0);
    func_10141ECB(1);
    func_10141ECB(2);
    func_1014DC73();
}
#pragma optimize("", on)

#pragma optimize("s", on)
struct LegacyRetryChain_10141F62 { void func_10141F62(); void func_10141F29(unsigned int); void func_1014DC55(); };
void LegacyRetryChain_10141F62::func_10141F62() {
    func_10141F29(0);
    func_10141F29(2);
    func_1014DC55();
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __stdcall func_10153DA5(unsigned int);
extern void* D_1015637C[];
void* func_10141BA2() {
    void*** p=static_cast<void***>(func_10153DA5(4));
    if(p){ *p=D_1015637C; return p; }
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern char D_10156020[];
void __stdcall func_101538B3(int);
void** __fastcall func_10141010(void** self){func_101538B3(0);*self=D_10156020;return self;}
#pragma optimize("", on)

#pragma optimize("t", on)
struct L15Destroy41030{void func_10141050();};
extern "C" int __cdecl func_1014C899(void*);
void* __fastcall func_10141030(L15Destroy41030* self,void*,int flags){self->func_10141050();if(flags&1)func_1014C899(self);return self;}
#pragma optimize("", on)
