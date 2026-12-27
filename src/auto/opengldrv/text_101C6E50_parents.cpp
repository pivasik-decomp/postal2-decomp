#include "common.h"
class FMalloc { public: virtual void *Malloc(u32,const u16*)=0; virtual void *Realloc(void*,u32,const u16*)=0; virtual void Free(void*)=0; };
__declspec(dllimport) extern FMalloc *GMalloc;
#pragma optimize("s", on)

class C_101C7AC0 { public: void func_101C76A0(); void* func_101C7AC0(u32 Flags); static void operator delete(void* p) { GMalloc->Free(p); } };
void* C_101C7AC0::func_101C7AC0(u32 Flags) { func_101C76A0(); if (Flags & 1) C_101C7AC0::operator delete(this); return this; }

class C_101C7AF0 { public: void func_101C7710(); void* func_101C7AF0(u32 Flags); static void operator delete(void* p) { GMalloc->Free(p); } };
void* C_101C7AF0::func_101C7AF0(u32 Flags) { func_101C7710(); if (Flags & 1) C_101C7AF0::operator delete(this); return this; }

class C_101C7B20 { public: void func_101C7600(); void* func_101C7B20(u32 Flags); static void operator delete(void* p) { GMalloc->Free(p); } };
void* C_101C7B20::func_101C7B20(u32 Flags) { func_101C7600(); if (Flags & 1) C_101C7B20::operator delete(this); return this; }
