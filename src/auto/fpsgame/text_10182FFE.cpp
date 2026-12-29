/* 8 functions from 0x10182FFE to 0x10183153, found by Ghidra. */
#include "common.h"
struct C_10182FFE {
    int unk0;
    void func_10182FFE(void);
};


void C_10182FFE::func_10182FFE(void) {
    extern int D_1018DE10;
    int func_1018309F(...);
    unk0 = (int)&D_1018DE10;
    func_1018309F();
}

#pragma optimize("s", on)
extern "C" int _D_1018DE10;
extern "C" void __fastcall func_1018309F(void* self, void* edx);
extern "C" void __cdecl func_10173950(void* self);
void* __fastcall func_1018303C(int* self, void* edx, unsigned int flags) {
  self[0] = (int)&_D_1018DE10;
  func_1018309F(self, edx);
  if (flags & 1) {
    func_10173950(self);
  }
  return self;
}

struct DotExc_10183009 { void* vptr; const char* message; unsigned char owned; };
extern "C" void __fastcall func_1018309F(void*,void*);
void __fastcall func_10183061(void*,void*,const char*);
DotExc_10183009* __fastcall func_10183009(DotExc_10183009* self,void*,const DotExc_10183009* other) {
    if(self!=other) {
        reinterpret_cast<void (__thiscall*)(void*)>(&func_1018309F)(self);
        if(other->owned) reinterpret_cast<void (__thiscall*)(void*,const char*)>(&func_10183061)(self,other->message);
        else self->message=other->message;
    }
    return self;
}

int func_10183160(const char*);
char* func_10182661(unsigned int);
extern "C" int __cdecl func_101830FE(char*,unsigned int,const char*);
void __fastcall func_10183061(void* raw,void*,const char* msg) {
    unsigned char* self=static_cast<unsigned char*>(raw);
    if(msg) {
        unsigned int n=func_10183160(msg)+1;
        char* dest=func_10182661(n);
        *reinterpret_cast<char**>(self+4)=dest;
        if(dest) {
            func_101830FE(dest,n,msg);
            self[8]=1;
        }
    }
}

extern "C" void func_10181686(void*);
#pragma optimize("s",on)
extern "C" void __fastcall func_1018309F(void* obj,void*) {
 unsigned char* self=static_cast<unsigned char*>(obj);
 if(self[8]) func_10181686(*reinterpret_cast<void**>(self+4));
 *reinterpret_cast<void**>(self+4)=0;
 self[8]=0;
}
#pragma optimize("",on)

extern "C" int * __cdecl func_10180086(void);
extern "C" void __cdecl func_10182022(void);
#pragma optimize("s", on)
#pragma optimize("y", off)
extern "C" int __cdecl func_101830FE(char *dst, unsigned int sizeInBytes, const char *src) {
    if (!dst || !sizeInBytes) {
        *func_10180086() = 0x16;
        func_10182022();
        return 0x16;
    }
    if (!src) {
        *dst = 0;
        *func_10180086() = 0x16;
        func_10182022();
        return 0x16;
    }
    char *p = dst;
    unsigned int available = sizeInBytes;
    while ((*p++ = *src++) != 0 && --available > 0) {
    }
    if (available == 0) {
        *dst = 0;
        *func_10180086() = 0x22;
        func_10182022();
        return 0x22;
    }
    return 0;
}
#pragma optimize("", on)
