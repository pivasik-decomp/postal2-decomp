/* 19 functions from 0x101B1000 to 0x101B1F3C, found by Ghidra. */
#include "common.h"
#ifndef POSTAL_ARRAY_CLEANUP_H
#define POSTAL_ARRAY_CLEANUP_H
__declspec(dllimport) void appFailAssert(const char *,const char *,int);
class FArray {
public:
    void *data;
    int count,capacity;
    __declspec(dllimport) void Remove(int,int,int);
    __declspec(dllimport) int Add(int,int);
    __declspec(dllimport) void Empty(int,int);
    __declspec(dllimport) ~FArray();
};
struct ArrayCleanup {
    FArray* target;
    ~ArrayCleanup() {target->~FArray();}
};
struct ArrayItems : FArray {
    void D_1020106E(int index, int count);
    void D_102019CE(int index, int count);
    void D_102019D3(int index, int count);
    void D_10201A82(int index, int count);
    void D_1020209F(int index, int count);
    void D_10202428(int index, int count);
    void D_1020277F(int index, int count);
    void D_102028D3(int index, int count);
    void D_10202A77(int index, int count);
    void D_10202E14(int index, int count);
    void D_102030F8(int index, int count);
    void D_102032E2(int index, int count);
    void D_1070110E(int index, int count);
    void D_10701433(int index, int count);
    void D_1074103C(int index, int count);
    void D_10741122(int index, int count);
    void D_109010F0(int index, int count);
    void D_109013E3(int index, int count);
    void D_11001064(int index, int count);
    void D_11002054(int index, int count);
    void D_110020DB(int index, int count);
    void D_110023F6(int index, int count);
    void func_10002020(int index, int count);
    void func_10002110(int index, int count);
    void func_10006480(int index, int count);
    void func_10006530(int index, int count);
    void func_10176E70(int index, int count);
};
#endif

#include "transfer_malloc.h"
struct C_101B1A30 {
    u8 pad0[0x3c];
    u8 unk3c;
    void func_101B1A30(void);
};


void __stdcall func_101CB358(void *, int, int, int);
void __fastcall func_101B1B40(unsigned char* self);
void __fastcall func_101B1980(FArray *self) {
    extern const char D_101CE43C[], D_101CE600[], D_101CE610[];
    ArrayCleanup cleanup = {self};
    int count = self->count;
    if (count < 0) appFailAssert(D_101CE600, D_101CE43C, 529);
    if (count > self->count) appFailAssert(D_101CE610, D_101CE43C, 530);
    self->Remove(0, count, 16);
}

void C_101B1A30::func_101B1A30(void) {
    func_101CB358(&unk3c, 0xb4, 8, (int)func_101B1B40);
}

int func_101B1D90(int a0, int a1) {
    return a1;
}

void func_101B1DA0(void *p) {
    GMalloc->Free(p);
}

class UClass;
class FName { public: u32 Index; };
class FOutputDevice {};
class FOutputDeviceError : public FOutputDevice {};
class UObject {
public:
    __declspec(dllimport) static const wchar_t* StaticConfigName();
    __declspec(dllimport) static UClass* StaticClass();
    void func_101C0BE0();
    __declspec(dllimport) static UObject * __cdecl StaticAllocateObject(
        UClass *Class, UObject *InOuter, FName Name, unsigned long Flags,
        UObject *Template, FOutputDevice *Error, UObject *SubobjectRoot, int);
};
__declspec(dllimport) extern FOutputDeviceError *GError;
extern UClass D_101E5CC0;

UObject *func_101B1D60(u32 Size, UObject *InOuter, FName Name, unsigned long Flags) {
    return UObject::StaticAllocateObject(&D_101E5CC0, InOuter, Name, Flags, NULL, GError, NULL, 0);
}

template<class T> class TArray { public: __declspec(dllimport) ~TArray(); };
void __fastcall func_101B1A20(void* self) {
    reinterpret_cast<TArray<unsigned char>*>(static_cast<unsigned char*>(self)+0x1c)->~TArray();
}

class FRenderInterface {public: __declspec(dllimport) FRenderInterface& operator=(const FRenderInterface&);};
struct DotGLStateW8 {unsigned int v[283];};
struct DotGLFieldsW8 {unsigned int v[376];};
void* __fastcall func_101B1E40(void* dst,void*,const void* src) {
    *static_cast<FRenderInterface*>(dst)=*static_cast<const FRenderInterface*>(src);
    unsigned char* d=static_cast<unsigned char*>(dst); const unsigned char* s=static_cast<const unsigned char*>(src);
    *reinterpret_cast<unsigned int*>(d+0x4)=*reinterpret_cast<const unsigned int*>(s+0x4);
    *reinterpret_cast<unsigned int*>(d+0x8)=*reinterpret_cast<const unsigned int*>(s+0x8);
    *reinterpret_cast<unsigned int*>(d+0xc)=*reinterpret_cast<const unsigned int*>(s+0xc);
    for(int i=0;i<128;++i) {
        reinterpret_cast<DotGLStateW8*>(d+0x10)[i]=reinterpret_cast<const DotGLStateW8*>(s+0x10)[i];
    }
    *reinterpret_cast<unsigned int*>(d+0x23610)=*reinterpret_cast<const unsigned int*>(s+0x23610);
    *reinterpret_cast<DotGLFieldsW8*>(d+0x23614)=*reinterpret_cast<const DotGLFieldsW8*>(s+0x23614);
    *reinterpret_cast<unsigned int*>(d+0x23bf4)=*reinterpret_cast<const unsigned int*>(s+0x23bf4);
    FArray* arr=reinterpret_cast<FArray*>(d+0x23bf8);
    const FArray* other=reinterpret_cast<const FArray*>(s+0x23bf8);
    if(arr!=other) {
        arr->Empty(4,other->count);
        for(int i=0;i<other->count;++i) {
            unsigned int* out=static_cast<unsigned int*>(arr->data)+arr->Add(1,4);
            if(out) *out=static_cast<const unsigned int*>(other->data)[i];
        }
    }
    *reinterpret_cast<unsigned int*>(d+0x23c04)=*reinterpret_cast<const unsigned int*>(s+0x23c04);
    *reinterpret_cast<unsigned int*>(d+0x23c08)=*reinterpret_cast<const unsigned int*>(s+0x23c08);
    *reinterpret_cast<unsigned int*>(d+0x23c0c)=*reinterpret_cast<const unsigned int*>(s+0x23c0c);
    return dst;
}

class FMatrix {public: __declspec(dllimport) ~FMatrix();};
void __fastcall func_101B1B40(unsigned char* self) { reinterpret_cast<FMatrix*>(self+0x68)->~FMatrix(); }

#include "common.h"

class FGuid{public:unsigned long a,b,c,d;__declspec(dllimport) FGuid(unsigned long,unsigned long,unsigned long,unsigned long);};
class UClass;
class URenderDevice{public:__declspec(dllimport) static UClass* StaticClass();};
enum ENativeConstructor{NativeConstructor=0};
class UClass{public:__declspec(dllimport) UClass(ENativeConstructor,unsigned long,unsigned long,UClass*,UClass*,FGuid,const wchar_t*,const wchar_t*,const wchar_t*,unsigned long,void (*)(void*),void (UObject::*)());};
extern UClass D_101E5CC0;
extern const wchar_t D_101CF9FE[],D_101E5000[];
extern void func_101B2420(void*);
extern void func_101CD4B0(); extern int func_101CB5ED(void(*)());
inline void* operator new(unsigned int,void* p){return p;}
void func_101B1000(){new(&D_101E5CC0) UClass(NativeConstructor,0x28354,4,URenderDevice::StaticClass(),UObject::StaticClass(),FGuid(0,0,0,0),D_101CF9FE,D_101E5000,UObject::StaticConfigName(),0x4084004,&func_101B2420,&UObject::func_101C0BE0);func_101CB5ED(&func_101CD4B0);}

#include "common.h"
#include "common.h"
class FPlane{public:float x,y,z,w; __declspec(dllimport) FPlane(const FPlane&);void* operator new(unsigned,void*p){return p;}};struct PlaneArray:FArray{PlaneArray* func_101B1DC0(const PlaneArray&);};PlaneArray* PlaneArray::func_101B1DC0(const PlaneArray& other){PlaneArray* volatile owner=this;PlaneArray* current=this;if(this!=&other){Empty(16,other.count);int i=0;if(other.count>0){current=owner;unsigned offset=0;do{int at=current->Add(1,16);current=owner;FPlane*p=static_cast<FPlane*>(current->data)+at;if(p){new(p)FPlane(*(FPlane*)((char*)other.data+offset));current=owner;}++i;offset+=16;}while(i<other.count);}}return current;}
