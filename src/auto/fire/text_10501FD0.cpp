/* 31 functions from 0x10501FD0 to 0x10502FB2, found by Ghidra. */
#include "common.h"
#include "ghidra.h"

undefined4 func_105021E0(undefined4 param_1, undefined4 param_2)
{
  return param_2;
}

#ifndef DOT_W4_FIRE_UOBJECT_DECLS
#define DOT_W4_FIRE_UOBJECT_DECLS
class UClass;
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    __declspec(dllimport) static void operator delete(void*, unsigned int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
#endif
extern UClass D_10515158;
UObject* func_105020F0(unsigned int, UObject* Outer, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_10515158, Outer, Name, Flags, 0, GError, 0, 0);
}

#ifndef DOT_W4_FIRE_UOBJECT_DECLS
#define DOT_W4_FIRE_UOBJECT_DECLS
class UClass;
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    __declspec(dllimport) static void operator delete(void*, unsigned int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
#endif
extern UClass D_10514C50;
UObject* func_10502120(unsigned int, UObject* Outer, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_10514C50, Outer, Name, Flags, 0, GError, 0, 0);
}

#ifndef DOT_W4_FIRE_UOBJECT_DECLS
#define DOT_W4_FIRE_UOBJECT_DECLS
class UClass;
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    __declspec(dllimport) static void operator delete(void*, unsigned int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
#endif
extern UClass D_10514748;
UObject* func_10502150(unsigned int, UObject* Outer, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_10514748, Outer, Name, Flags, 0, GError, 0, 0);
}

#ifndef DOT_W4_FIRE_UOBJECT_DECLS
#define DOT_W4_FIRE_UOBJECT_DECLS
class UClass;
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    __declspec(dllimport) static void operator delete(void*, unsigned int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
#endif
extern UClass D_10516578;
UObject* func_10502180(unsigned int, UObject* Outer, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_10516578, Outer, Name, Flags, 0, GError, 0, 0);
}

#ifndef DOT_W4_FIRE_UOBJECT_DECLS
#define DOT_W4_FIRE_UOBJECT_DECLS
class UClass;
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    __declspec(dllimport) static void operator delete(void*, unsigned int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
#endif
extern UClass D_10515660;
UObject* func_105021B0(unsigned int, UObject* Outer, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_10515660, Outer, Name, Flags, 0, GError, 0, 0);
}

#ifndef DOT_W4_FIRE_UOBJECT_DECLS
#define DOT_W4_FIRE_UOBJECT_DECLS
class UClass;
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    __declspec(dllimport) static void operator delete(void*, unsigned int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
#endif
extern UClass D_10516070;
UObject* func_105021F0(unsigned int, UObject* Outer, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_10516070, Outer, Name, Flags, 0, GError, 0, 0);
}

#ifndef DOT_W4_FIRE_UOBJECT_DECLS
#define DOT_W4_FIRE_UOBJECT_DECLS
class UClass;
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    __declspec(dllimport) static void operator delete(void*, unsigned int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
#endif
extern UClass D_10515B68;
UObject* func_10502220(unsigned int, UObject* Outer, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_10515B68, Outer, Name, Flags, 0, GError, 0, 0);
}

#include "transfer_malloc.h"
void func_10502250(void* p) { GMalloc->Free(p); }

unsigned int* __fastcall func_105022E0(unsigned int* self, void*, const unsigned int* other) {
    self[0]=other[0];
    self[1]=other[1];
    return self;
}

#ifndef DOT_W4_FIRE_ASSIGN_DECL
#define DOT_W4_FIRE_ASSIGN_DECL
struct DotFireAssign {
    void func_105025F0(const DotFireAssign*);
    DotFireAssign* func_10502440(const DotFireAssign*);
    DotFireAssign* func_10502720(const DotFireAssign*);
    DotFireAssign* func_10502770(const DotFireAssign*);
};
#endif
DotFireAssign* DotFireAssign::func_10502440(const DotFireAssign* other) {
    func_105025F0(other);
    return this;
}

#ifndef DOT_W4_FIRE_ASSIGN_DECL
#define DOT_W4_FIRE_ASSIGN_DECL
struct DotFireAssign {
    void func_105025F0(const DotFireAssign*);
    DotFireAssign* func_10502440(const DotFireAssign*);
    DotFireAssign* func_10502720(const DotFireAssign*);
    DotFireAssign* func_10502770(const DotFireAssign*);
};
#endif
DotFireAssign* DotFireAssign::func_10502720(const DotFireAssign* other) {
    func_105025F0(other);
    unsigned char* dst=reinterpret_cast<unsigned char*>(this);
    const unsigned char* src=reinterpret_cast<const unsigned char*>(other);
    dst[0x12fc]=src[0x12fc];
    dst[0x12fd]=src[0x12fd];
    dst[0x12fe]=src[0x12fe];
    dst[0x12ff]=src[0x12ff];
    return this;
}

#ifndef DOT_W4_FIRE_ASSIGN_DECL
#define DOT_W4_FIRE_ASSIGN_DECL
struct DotFireAssign {
    void func_105025F0(const DotFireAssign*);
    DotFireAssign* func_10502440(const DotFireAssign*);
    DotFireAssign* func_10502720(const DotFireAssign*);
    DotFireAssign* func_10502770(const DotFireAssign*);
};
#endif
DotFireAssign* DotFireAssign::func_10502770(const DotFireAssign* other) {
    func_105025F0(other);
    unsigned int* dst=reinterpret_cast<unsigned int*>(this);
    const unsigned int* src=reinterpret_cast<const unsigned int*>(other);
    dst[0x12fc/4]=src[0x12fc/4];
    dst[0x1300/4]=src[0x1300/4];
    dst[0x1304/4]=src[0x1304/4];
    return this;
}

#ifndef DOT_W4_FIRE_UOBJECT_DECLS
#define DOT_W4_FIRE_UOBJECT_DECLS
class UClass;
class FName { public: unsigned int Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static UObject* __cdecl StaticAllocateObject(UClass*, UObject*, FName, unsigned long, UObject*, FOutputDevice*, UObject*, int);
    __declspec(dllimport) static void operator delete(void*, unsigned int);
};
__declspec(dllimport) extern FOutputDeviceError* GError;
#endif
class UPalette : public UObject { public: __declspec(dllimport) virtual ~UPalette(); };
UPalette* __fastcall func_10502F90(UPalette* self, void*, unsigned int flags) {
    self->UPalette::~UPalette();
    if (flags & 1) UObject::operator delete(self,0x34);
    return self;
}

class UTexture { public: __declspec(dllimport) UTexture& operator=(const UTexture&); };
void* __fastcall func_10502460(void* dst,void*,const void* src) {
    *static_cast<UTexture*>(dst)=*static_cast<const UTexture*>(src);
    unsigned char* d=static_cast<unsigned char*>(dst); const unsigned char* s=static_cast<const unsigned char*>(src);
    *reinterpret_cast<unsigned int*>(d+0xc4)=*reinterpret_cast<const unsigned int*>(s+0xc4);
    *reinterpret_cast<unsigned int*>(d+0xc8)=*reinterpret_cast<const unsigned int*>(s+0xc8);
    *reinterpret_cast<unsigned int*>(d+0xcc)=*reinterpret_cast<const unsigned int*>(s+0xcc);
    *reinterpret_cast<unsigned int*>(d+0xd0)=*reinterpret_cast<const unsigned int*>(s+0xd0);
    *reinterpret_cast<unsigned int*>(d+0xd4)=*reinterpret_cast<const unsigned int*>(s+0xd4);
    d[0xd8]=s[0xd8]; d[0xd9]=s[0xd9];
    return dst;
}

class FArchiveW6 {
public:
    virtual void Slot0()=0;
    virtual void Serialize(void*,int)=0;
};
FArchiveW6* func_105028C0(FArchiveW6* ar,unsigned char* p) {
    ar->Serialize(p,1); ar->Serialize(p+1,1);
    ar->Serialize(p+2,1); ar->Serialize(p+3,1);
    ar->Serialize(p+4,1); ar->Serialize(p+5,1);
    ar->Serialize(p+6,1); ar->Serialize(p+7,1);
    return ar;
}

void* __fastcall func_105024D0(void* dst,void*,const void* src) {
    reinterpret_cast<void* (__thiscall*)(void*,const void*)>(&func_10502460)(dst,src);
    unsigned char* d=static_cast<unsigned char*>(dst); const unsigned char* s=static_cast<const unsigned char*>(src);
    *reinterpret_cast<unsigned int*>(d+0xdc)=*reinterpret_cast<const unsigned int*>(s+0xdc);
    *reinterpret_cast<unsigned int*>(d+0xe0)=*reinterpret_cast<const unsigned int*>(s+0xe0);
    d[0xe4]=s[0xe4];
    d[0xe5]=s[0xe5];
    d[0xe6]=s[0xe6];
    d[0xe7]=s[0xe7];
    d[0xe8]=s[0xe8];
    d[0xe9]=s[0xe9];
    struct OneBit {unsigned int f:1;};
    reinterpret_cast<OneBit*>(d+0xec)->f=reinterpret_cast<const OneBit*>(s+0xec)->f;
    *reinterpret_cast<unsigned int*>(d+0xf0)=*reinterpret_cast<const unsigned int*>(s+0xf0);
    *reinterpret_cast<unsigned int*>(d+0xf4)=*reinterpret_cast<const unsigned int*>(s+0xf4);
    *reinterpret_cast<unsigned int*>(d+0xf8)=*reinterpret_cast<const unsigned int*>(s+0xf8);
    *reinterpret_cast<unsigned int*>(d+0xfc)=*reinterpret_cast<const unsigned int*>(s+0xfc);
    *reinterpret_cast<unsigned int*>(d+0x100)=*reinterpret_cast<const unsigned int*>(s+0x100);
    *reinterpret_cast<unsigned int*>(d+0x104)=*reinterpret_cast<const unsigned int*>(s+0x104);
    *reinterpret_cast<unsigned int*>(d+0x108)=*reinterpret_cast<const unsigned int*>(s+0x108);
    *reinterpret_cast<unsigned int*>(d+0x10c)=*reinterpret_cast<const unsigned int*>(s+0x10c);
    *reinterpret_cast<unsigned int*>(d+0x110)=*reinterpret_cast<const unsigned int*>(s+0x110);
    *reinterpret_cast<unsigned int*>(d+0x114)=*reinterpret_cast<const unsigned int*>(s+0x114);
    *reinterpret_cast<unsigned int*>(d+0x118)=*reinterpret_cast<const unsigned int*>(s+0x118);
    *reinterpret_cast<unsigned int*>(d+0x11c)=*reinterpret_cast<const unsigned int*>(s+0x11c);
    return dst;
}

extern void* __fastcall func_10502270(void*,void*,const void*);
void* __fastcall func_10502300(void* dst,void*,const void* src) {
    reinterpret_cast<void* (__thiscall*)(void*,const void*)>(&func_10502460)(dst,src);
    unsigned char* d=static_cast<unsigned char*>(dst); const unsigned char* s=static_cast<const unsigned char*>(src);
    d[0xdc]=s[0xdc];
    d[0xdd]=s[0xdd];
    struct OneBit {unsigned int f:1;};
    reinterpret_cast<OneBit*>(d+0xe0)->f=reinterpret_cast<const OneBit*>(s+0xe0)->f;
    d[0xe4]=s[0xe4];
    d[0xe5]=s[0xe5];
    d[0xe6]=s[0xe6];
    d[0xe7]=s[0xe7];
    d[0xe8]=s[0xe8];
    d[0xe9]=s[0xe9];
    d[0xea]=s[0xea];
    d[0xeb]=s[0xeb];
    d[0xec]=s[0xec];
    *reinterpret_cast<unsigned int*>(d+0xf0)=*reinterpret_cast<const unsigned int*>(s+0xf0);
    *reinterpret_cast<unsigned int*>(d+0xf4)=*reinterpret_cast<const unsigned int*>(s+0xf4);
    reinterpret_cast<void* (__thiscall*)(void*,const void*)>(&func_10502270)(d+0xf8,s+0xf8);
    *reinterpret_cast<unsigned int*>(d+0x104)=*reinterpret_cast<const unsigned int*>(s+0x104);
    for(int i=0;i<0x404;++i)d[0x108+i]=s[0x108+i];
    d[0x50c]=s[0x50c];
    d[0x50d]=s[0x50d];
    d[0x50e]=s[0x50e];
    return dst;
}


struct DotFirePairW19 {unsigned int a,b;};
void* __fastcall func_105025F0(void* dst,void*,const void* src){
    reinterpret_cast<void* (__thiscall*)(void*,const void*)>(&func_10502460)(dst,src);
    unsigned char* d=static_cast<unsigned char*>(dst);const unsigned char* s=static_cast<const unsigned char*>(src);
    d[0xdc]=s[0xdc]; d[0xdd]=s[0xdd];
    d[0xde]=s[0xde]; d[0xdf]=s[0xdf];
    d[0xe0]=s[0xe0]; d[0xe1]=s[0xe1];
    d[0xe2]=s[0xe2]; d[0xe3]=s[0xe3];
    d[0xe4]=s[0xe4]; d[0xe5]=s[0xe5];
    *reinterpret_cast<unsigned int*>(d+0xe8)=*reinterpret_cast<const unsigned int*>(s+0xe8);
    for(int i=0;i<0x100;i++){
      reinterpret_cast<DotFirePairW19*>(d+0xec)[i]=reinterpret_cast<const DotFirePairW19*>(s+0xec)[i];
    }
    *reinterpret_cast<unsigned int*>(d+0x8ec)=*reinterpret_cast<const unsigned int*>(s+0x8ec);
    for(int i=0;i<0x404;i++)d[0x8f0+i]=s[0x8f0+i];
    for(int i=0;i<0x600;i++)d[0xcf4+i]=s[0xcf4+i];
    d[0x12f4]=s[0x12f4];
    *reinterpret_cast<unsigned int*>(d+0x12f8)=*reinterpret_cast<const unsigned int*>(s+0x12f8);
    return dst;
}
