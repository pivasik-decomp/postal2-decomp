/* 33 functions from 0x10002800 to 0x10003521, found by Ghidra. */
#include "common.h"
#include "transfer_property.h"
#include "ghidra.h"
#if _MSC_VER < 1400
typedef unsigned short wchar_t;
#endif
#pragma comment(linker, "/alternatename:__imp_?appUnwindf@@YAXPBGZZ=__imp_?appUnwindf@@YAXPB_WZZ")
extern const wchar_t D_1000D568[];
extern const wchar_t D_1000D940[];
extern const wchar_t D_1000DC14[];
extern const wchar_t D_1000E540[];
extern const wchar_t D_1000EC40[];
extern const wchar_t D_1000F100[];
extern const wchar_t D_1000F160[];
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t *, ...);
extern "C" void __stdcall func_1000B830(int, int);

class FArray {
public:
    void *Data;
    __declspec(dllimport) int Add(int Count, int ElementSize);
};

class C_10002D20 : public FArray {
public:
    int func_10002D20(const int &Item);
};

int C_10002D20::func_10002D20(const int &Item) {
    int Index = Add(1, 4);
    ((int *)Data)[Index] = Item;
    return Index;
}

void __stdcall func_10002DC0(int a0, int a1, int a2) {
}

void func_100030A0(void) {
}

void __fastcall func_10003420(void* self, void* edx, void** out, const char* name, int a2, int* a3, int a4) {}


struct S_func_10002C10_this {
    int *data;
    int *func_10002C10(int i);
};

int *S_func_10002C10_this::func_10002C10(int i) {
    return data + i;
}

extern "C" __declspec(dllimport) void __fastcall __imp___1UBoolProperty__UAE_XZ(void* self);
extern "C" __declspec(dllimport) void __cdecl __imp___3UObject__SAXPAXI_Z(void* p, unsigned int size);
void* __fastcall func_10002C30(void* self, void* edx, unsigned int flags) {
  __imp___1UBoolProperty__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x70);
  }
  return self;
}

extern "C" __declspec(dllimport) void __fastcall __imp___1UFloatProperty__UAE_XZ(void* self);
void* __fastcall func_10002C60(void* self, void* edx, unsigned int flags) {
  __imp___1UFloatProperty__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x6c);
  }
  return self;
}

extern "C" __declspec(dllimport) void __fastcall __imp___1UIntProperty__UAE_XZ(void* self);
void* __fastcall func_10002C90(void* self, void* edx, unsigned int flags) {
  __imp___1UIntProperty__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x6c);
  }
  return self;
}

extern "C" __declspec(dllimport) void __fastcall __imp___1USound__UAE_XZ(void* self);
void* __fastcall func_10002CC0(void* self, void* edx, unsigned int flags) {
  __imp___1USound__UAE_XZ(self);
  if (flags & 1) {
    __imp___3UObject__SAXPAXI_Z(self, 0x64);
  }
  return self;
}

void *__fastcall func_10002CF0(UStrProperty *self, void *, unsigned flags) {
    self->UStrProperty::~UStrProperty();
    if (flags & 1) UObject::operator delete(self, 108);
    return self;
}

void* __fastcall func_10002800(void* self, void*, float value, unsigned int id)
{
    unsigned int* p = static_cast<unsigned int*>(self);
    p[0] = id;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
    p[8] = 0;
    *reinterpret_cast<float*>(p + 9) = value;
    p[10] = 0xffffffffu;
    p[11] = 0;
    return self;
}







int __fastcall func_10002C20(int* self, void*, int i) {
    return i*0x10 + *self;
}

extern float D_1000F6B8;
int func_10002E50(int param_1, int param_2)
{
  return (uint)(D_1000F6B8 <= *(float *)(param_2 + 4) - *(float *)(param_1 + 4)) * 2 + -1;
}

__declspec(dllimport) double __cdecl appSqrt(double);
float func_100032A0(const float* first, const float* second) {
    float dx=second[0]-first[0], dy=second[1]-first[1], dz=second[2]-first[2];
    return (float)appSqrt((double)(dy*dy+dx*dx+dz*dz));
}

float func_10003300(const float* first, const float* second) {
    float dx=second[0]-first[0], dy=second[1]-first[1], dz=second[2]-first[2];
    return dy*dy+dx*dx+dz*dz;
}
