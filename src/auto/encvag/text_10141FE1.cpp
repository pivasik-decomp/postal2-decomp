/* 13 functions from 0x10141FE1 to 0x10142273, found by Ghidra. */
#include "common.h"

#pragma optimize("s", on)
extern "C" void __fastcall func_10142110(void* self, void* edx);
extern "C" int __cdecl func_1014C899(void* self);
void* __fastcall func_101420F4(void* self, void* edx, unsigned int flags) {
  func_10142110(self, edx);
  if (flags & 1) {
    func_1014C899(self);
  }
  return self;
}

#pragma optimize("s", on)
extern "C" int (__stdcall *_imp__ImageList_Destroy)(void*);
extern void* __fastcall func_10142014(unsigned char*,void*);
int __fastcall func_101420AE(unsigned char* self,void* edx) {
    if (!*reinterpret_cast<void**>(self+4)) return 0;
    return _imp__ImageList_Destroy(func_10142014(self,edx));
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" long (__stdcall *_imp__SendMessageA)(void*,unsigned int,unsigned int,long);
int __fastcall func_101421D1(unsigned char* self,void*,int,int) {
    _imp__SendMessageA(*reinterpret_cast<void**>(self+0x1c),0x401,0,0);
    return 0;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014203E(int);
struct LegacyRetryMapRemove { void func_1014B7BD(void*); };
void* __fastcall func_10142014(unsigned char* self,void*) {
    void* h=*reinterpret_cast<void**>(self+4);
    if (h) {
        void* map=func_1014203E(0);
        if (map) reinterpret_cast<LegacyRetryMapRemove*>(map)->func_1014B7BD(*reinterpret_cast<void**>(self+4));
    }
    *reinterpret_cast<void**>(self+4)=0;
    return h;
}
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014203E(int);
struct LegacyRetryMapClear { void func_1014CAD2(); };
void func_101420C4() { void* map=func_1014203E(0); if(map) reinterpret_cast<LegacyRetryMapClear*>(map)->func_1014CAD2(); }
#pragma optimize("", on)

#pragma optimize("s", on)
extern "C" void* __cdecl func_1014203E(int);
struct LegacyRetryMapLookup { int func_1014B73A(int); };
extern "C" int __stdcall func_101420D8(int h) {
    LegacyRetryMapLookup* map=static_cast<LegacyRetryMapLookup*>(func_1014203E(0));
    int result=0;
    if(map) result=map->func_1014B73A(h);
    return result;
}
#pragma optimize("", on)


#pragma optimize("sy", on)

struct B9_PT { long x, y; };
extern "C" void* (__stdcall *_imp__WindowFromPoint)(B9_PT);
extern "C" void* (__stdcall *_imp__GetParent)(void*);
extern "C" int (__stdcall *_imp__ScreenToClient)(void*, B9_PT*);
extern "C" int (__stdcall *_imp__IsWindowEnabled)(void*);
extern "C" int __stdcall func_10150031(void*, int);
extern "C" void* __stdcall func_1015007B(void*, long, long);
extern "C" void* __stdcall func_101421E8(void*, B9_PT* pPt) {
    B9_PT pt = *pPt;
    void* hWnd = _imp__WindowFromPoint(pt);
    if (!hWnd) return hWnd;
    void* hParent = _imp__GetParent(hWnd);
    if (hParent && func_10150031(hParent, 2))
        return hParent;
    _imp__ScreenToClient(hWnd, &pt);
    void* hChild = func_1015007B(hWnd, pt.x, pt.y);
    if (hChild && !_imp__IsWindowEnabled(hChild))
        return hChild;
    return hWnd;
}
#pragma optimize("", on)
