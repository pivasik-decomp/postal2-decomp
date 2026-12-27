/* 29 functions from 0x10001000 to 0x10001FEC, found by Ghidra. */
#include "common.h"
#include "transfer_malloc.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_1000D3FC[];
extern const char D_1000D504[];
extern const char D_1000D514[];

class FArray {
public:
    void *Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) int Add(int Count, int ElementSize);
    __declspec(dllimport) ~FArray(void);
    __declspec(dllimport) void __thiscall Remove(int Index, int Count, int ElementSize);
protected:
    __declspec(dllimport) void __thiscall Realloc(int ElementSize);
};

struct ArrayCleanup {
    FArray* target;
    ~ArrayCleanup() { target->~FArray(); }
};

class C_10001770 : public FArray {
public:
    ~C_10001770(void);
};

class UClass;
class FName { public: u32 Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) UObject& operator=(const UObject&);
    __declspec(dllimport) static void operator delete(void*,unsigned int);
    __declspec(dllimport) static const wchar_t* StaticConfigName();
private:
    __declspec(dllimport) static UClass PrivateStaticClass;
    friend void func_10001000();
public:
    __declspec(dllimport) static UObject * __cdecl StaticAllocateObject(
        UClass *Class, UObject *InOuter, FName Name, unsigned long Flags,
        UObject *Template, FOutputDevice *Error, UObject *SubobjectRoot, int);
};
__declspec(dllimport) extern FOutputDeviceError *GError;
extern UClass D_100151C8;

#pragma optimize("t", on)


#pragma optimize("t", off)


#pragma optimize("t", on)
UObject *_func_10001960(u32 Size, UObject *InOuter, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_100151C8, InOuter, Name, Flags, NULL, GError, NULL, 0);
}
#pragma optimize("", on)
int func_10001990(int a0, int a1) {
    return a1;
}

void func_100019A0(void *p) {
    GMalloc->Free(p);
}

int __fastcall func_10001DF0(int* self, void* edx, int i) {
  return i * 0x6c + *self;
}

#pragma optimize("t", on)
#pragma optimize("y", off)
void __stdcall func_10001E80(char *p, int stride, int count, void (__thiscall *ctor)(void *)) {
    while (--count >= 0) {
        ctor(p);
        p += stride;
    }
}
#pragma optimize("", on)

int __fastcall func_10001E00(int* self, void*, int i) {
    return i*0x40 + *self;
}

void* func_10001090(unsigned int, FArray* self) {
    int n=self->Add(1,12);
    return static_cast<unsigned char*>(self->Data)+n*12;
}

struct DotArrayInit_10001EB0 : public FArray { void func_10001EB0(int Slack); };
void DotArrayInit_10001EB0::func_10001EB0(int Slack) {
    ArrayNum=0;
    ArrayMax=Slack;
    Realloc(4);
}

struct DotArrayInit_10001F50 : public FArray { void func_10001F50(int Slack); };
void DotArrayInit_10001F50::func_10001F50(int Slack) {
    ArrayNum=0;
    ArrayMax=Slack;
    Realloc(108);
}

struct DotElem_100019C0 { unsigned int v[1]; };
struct DotArr_100019C0 : FArray { DotArr_100019C0* func_100019C0(const DotArr_100019C0* other); };
DotArr_100019C0* DotArr_100019C0::func_100019C0(const DotArr_100019C0* other) {
    if (this != other) {
        int count=other->ArrayNum; ArrayNum=0; ArrayMax=count; Realloc(4);
        for(int i=0;i<other->ArrayNum;++i) {
            int idx=Add(1,4);
            DotElem_100019C0* dest=static_cast<DotElem_100019C0*>(Data)+idx;
            if(dest) *dest=static_cast<const DotElem_100019C0*>(other->Data)[i];
        }
    }
    return this;
}

void __fastcall func_10001F70(FArray*,void*,int);
void __fastcall func_10001390(void*,void*,const void*);
FArray* __fastcall func_10001B90(FArray* self,void*,const FArray* other) {
    if(self!=other) {
        reinterpret_cast<void (__thiscall*)(FArray*,int)>(&func_10001F70)(self,other->ArrayNum);
        for(int i=0;i<other->ArrayNum;++i) {
            int idx=self->Add(1,0x40);
            char* dest=static_cast<char*>(self->Data)+idx*0x40;
            if(dest) reinterpret_cast<void (__thiscall*)(void*,const void*)>(&func_10001390)(dest,static_cast<const char*>(other->Data)+i*0x40);
        }
    }
    return self;
}

#include <emmintrin.h>
class FString {public: __declspec(dllimport) FString& operator=(const FString&);};
struct FStringNoInit { __declspec(dllimport) FStringNoInit& operator=(const FStringNoInit&); };
struct DotALVecW6 { unsigned int values[2]; };
struct DotALTailW6 { unsigned int values[10]; };
void* __fastcall func_10001B00(void*,void*,const void*);
void* __fastcall func_10001A30(void*,void*,const void*);
FArray* __fastcall func_10001B90(FArray*,void*,const FArray*);
void* __fastcall func_10001C10(void* dst,void*,const void* src) {
    *static_cast<UObject*>(dst)=*static_cast<const UObject*>(src);
    unsigned char* d=static_cast<unsigned char*>(dst); const unsigned char* s=static_cast<const unsigned char*>(src);
    *reinterpret_cast<unsigned int*>(d+0x2c)=*reinterpret_cast<const unsigned int*>(s+0x2c);
    *reinterpret_cast<unsigned int*>(d+0x30)=*reinterpret_cast<const unsigned int*>(s+0x30);
    *reinterpret_cast<double*>(d+0x34)=*reinterpret_cast<const double*>(s+0x34);
    *reinterpret_cast<double*>(d+0x3c)=*reinterpret_cast<const double*>(s+0x3c);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(d+0x44),_mm_loadl_epi64(reinterpret_cast<const __m128i*>(s+0x44)));
    *reinterpret_cast<unsigned int*>(d+0x4c)=*reinterpret_cast<const unsigned int*>(s+0x4c);
    *reinterpret_cast<unsigned int*>(d+0x50)=*reinterpret_cast<const unsigned int*>(s+0x50);
    *reinterpret_cast<FString*>(d+0x54)=*reinterpret_cast<const FString*>(s+0x54);
    *reinterpret_cast<unsigned int*>(d+0x60)=*reinterpret_cast<const unsigned int*>(s+0x60);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(d+0x64),_mm_loadl_epi64(reinterpret_cast<const __m128i*>(s+0x64)));
    *reinterpret_cast<unsigned int*>(d+0x6c)=*reinterpret_cast<const unsigned int*>(s+0x6c);
    reinterpret_cast<DotArr_100019C0*>(d+0x70)->func_100019C0(reinterpret_cast<const DotArr_100019C0*>(s+0x70));
    reinterpret_cast<void* (__thiscall*)(void*,const void*)>(&func_10001B00)(d+0x7c,s+0x7c);
    reinterpret_cast<void* (__thiscall*)(void*,const void*)>(&func_10001A30)(d+0x88,s+0x88);
    reinterpret_cast<void* (__thiscall*)(void*,const void*)>(&func_10001B90)(d+0x94,s+0x94);
    *reinterpret_cast<unsigned int*>(d+0xa0)=*reinterpret_cast<const unsigned int*>(s+0xa0);
    *reinterpret_cast<unsigned int*>(d+0xa4)=*reinterpret_cast<const unsigned int*>(s+0xa4);
    *reinterpret_cast<unsigned int*>(d+0xa8)=*reinterpret_cast<const unsigned int*>(s+0xa8);
    *reinterpret_cast<unsigned int*>(d+0xac)=*reinterpret_cast<const unsigned int*>(s+0xac);
    *reinterpret_cast<unsigned int*>(d+0xb0)=*reinterpret_cast<const unsigned int*>(s+0xb0);
    *reinterpret_cast<unsigned int*>(d+0xb4)=*reinterpret_cast<const unsigned int*>(s+0xb4);
    *reinterpret_cast<unsigned int*>(d+0xb8)=*reinterpret_cast<const unsigned int*>(s+0xb8);
    *reinterpret_cast<unsigned int*>(d+0xbc)=*reinterpret_cast<const unsigned int*>(s+0xbc);
    *reinterpret_cast<unsigned int*>(d+0xc0)=*reinterpret_cast<const unsigned int*>(s+0xc0);
    *reinterpret_cast<unsigned int*>(d+0xc4)=*reinterpret_cast<const unsigned int*>(s+0xc4);
    *reinterpret_cast<unsigned int*>(d+0xc8)=*reinterpret_cast<const unsigned int*>(s+0xc8);
    *reinterpret_cast<unsigned int*>(d+0xcc)=*reinterpret_cast<const unsigned int*>(s+0xcc);
    *reinterpret_cast<unsigned int*>(d+0xd0)=*reinterpret_cast<const unsigned int*>(s+0xd0);
    *reinterpret_cast<unsigned int*>(d+0xd4)=*reinterpret_cast<const unsigned int*>(s+0xd4);
    *reinterpret_cast<unsigned int*>(d+0xd8)=*reinterpret_cast<const unsigned int*>(s+0xd8);
    *reinterpret_cast<unsigned int*>(d+0xdc)=*reinterpret_cast<const unsigned int*>(s+0xdc);
    *reinterpret_cast<unsigned int*>(d+0xe0)=*reinterpret_cast<const unsigned int*>(s+0xe0);
    *reinterpret_cast<unsigned int*>(d+0xe4)=*reinterpret_cast<const unsigned int*>(s+0xe4);
    *reinterpret_cast<unsigned int*>(d+0xe8)=*reinterpret_cast<const unsigned int*>(s+0xe8);
    *reinterpret_cast<FStringNoInit*>(d+0xec)=*reinterpret_cast<const FStringNoInit*>(s+0xec);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(d+0xf8),_mm_loadu_si128(reinterpret_cast<const __m128i*>(s+0xf8)));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(d+0x108),_mm_loadu_si128(reinterpret_cast<const __m128i*>(s+0x108)));
    _mm_storel_epi64(reinterpret_cast<__m128i*>(d+0x118),_mm_loadl_epi64(reinterpret_cast<const __m128i*>(s+0x118)));
    return dst;
}

#include "transfer_malloc.h"
class DotNativeDelete_func_10001E10 {
public: void func_10001870(); void* func_10001E10(unsigned int flags);
};
void __stdcall func_1000B5FA(DotNativeDelete_func_10001E10*,unsigned int,int,void (DotNativeDelete_func_10001E10::*)());
void* DotNativeDelete_func_10001E10::func_10001E10(unsigned int flags) {
    if(flags&2) {
        int* base=reinterpret_cast<int*>(this)-1;
        func_1000B5FA(this,0x120,*base,&DotNativeDelete_func_10001E10::func_10001870);
        if(flags&1) GMalloc->Free(base);
        return base;
    }
    func_10001870();
    if(flags&1) UObject::operator delete(this,0x120);
    return this;
}

class FGuid {public: unsigned long a,b,c,d;};
void func_10001000();
class UAudioSubsystem {
private: __declspec(dllimport) static UClass PrivateStaticClass;
    friend void func_10001000();
};
enum ENativeConstructor {NativeConstructor=0};
class UClass {
public:
    __declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());
    static void* operator new(unsigned int,void* p){return p;}
};
extern UClass D_100151C8;
extern const wchar_t D_10015000[],D_1000D91E[];
extern void func_10007010();
extern void func_10001FF0(void*);
extern void func_1000CA60();
extern int func_1000B81B(void(*)());
void func_10001000() {
    UClass* within=&UObject::PrivateStaticClass;
    UClass* parent=&UAudioSubsystem::PrivateStaticClass;
    FGuid guid={0,0,0,0};
    union { void(*address)(); void(UObject::*method)(); } init;
    init.address=func_10007010;
    new(&D_100151C8) UClass(NativeConstructor,0x120,4,parent,within,guid,D_1000D91E,D_10015000,UObject::StaticConfigName(),0x4084004,func_10001FF0,init.method);
    func_1000B81B(&func_1000CA60);
}

struct DotElemW24 {unsigned int words[27];};
struct DotArrW24 : FArray {using FArray::Realloc;};
#pragma optimize("t",on)
#pragma optimize("y",off)
void* __fastcall func_10001B00(void* dst,void*,const void* volatile src) {
 DotArrW24* self=static_cast<DotArrW24*>(dst);const DotArrW24* other=static_cast<const DotArrW24*>(src);
 if(self!=other){int count=other->ArrayNum;self->ArrayNum=0;self->ArrayMax=count;self->Realloc(108);
 int i=0;if(i<other->ArrayNum){int offset=0;do {int n=self->Add(1,108);DotElemW24* dest=static_cast<DotElemW24*>(self->Data)+n;other=static_cast<const DotArrW24*>(src); if(dest)*dest=*reinterpret_cast<const DotElemW24*>(static_cast<const char*>(other->Data)+offset);++i;offset+=108;}while(i<other->ArrayNum);}}
 return self;
}
#pragma optimize("",on)
