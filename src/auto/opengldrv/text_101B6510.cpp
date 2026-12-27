/* 3 functions from 0x101B6510 to 0x101B6F27, found by Ghidra. */
#include "common.h"

extern const wchar_t D_101CE62C[];
extern const wchar_t D_101CF620[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
void func_101B6E55(void) {
    appUnwindf(D_101CE62C, D_101CF620);
    throw;
}

struct DotGLCacheTexW24{
 virtual void Slot0();
 virtual void Slot1();
 virtual void Slot2();
 virtual void Slot3();
 virtual void Slot4();
 virtual void Slot5();
 virtual void Slot6();
 virtual void Slot7();
 virtual void Slot8();
 virtual void Slot9();
 virtual void Slot10();
 virtual void Slot11();
 virtual void Slot12();
 virtual void Slot13();
 virtual void Slot14();
 virtual void Slot15();
 virtual void Slot16();
 virtual void Slot17();
 virtual void Slot18();
 virtual void Slot19();
 virtual void Slot20();
 virtual void Slot21();
 virtual void Slot22();
 virtual void Slot23();
 virtual void Slot24();
 virtual void Slot25();
 virtual void Slot26();
 virtual void Slot27();
 virtual void Slot28();
 virtual void Slot29();
 virtual void Slot30();
 virtual void Slot31();
 virtual void Slot32();
 virtual void Slot33();
 virtual void Slot34();
 virtual void Slot35();
 virtual void* GetResource();
 virtual DotGLCacheTexW24* GetFrame(double,void*);
};

struct DotGLCachedStageW24{unsigned int resource,wrapU,wrapV;};
struct DotGLTextureCacheW24{
 unsigned char prefix[0x23c08];unsigned char* viewport;
 unsigned int func_101B4570(void*);
 void func_101B6E90(DotGLCachedStageW24* out,unsigned char* tex);
};
#define GLC_V(p,off,sig) reinterpret_cast<sig>((*reinterpret_cast<void***>(p))[(off)/4])
void DotGLTextureCacheW24::func_101B6E90(DotGLCachedStageW24* out,unsigned char* tex){
 if(tex){
  DotGLCacheTexW24* res=((DotGLCacheTexW24*)tex)->GetFrame(*(double*)(viewport+0x12c),viewport);
  out->resource=func_101B4570(res->GetResource());
  switch(tex[0x39]){case 0:out->wrapU=0x2901;break;case 1:out->wrapU=0x812f;break;}
  switch(tex[0x3a]){case 0:out->wrapV=0x2901;break;case 1:out->wrapV=0x812f;break;}
 }else out->resource=0;
}
