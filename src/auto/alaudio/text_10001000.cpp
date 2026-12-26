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
    __declspec(dllimport) ~FArray(void);
    __declspec(dllimport) void __thiscall Remove(int Index, int Count, int ElementSize);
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
    __declspec(dllimport) static UObject * __cdecl StaticAllocateObject(
        UClass *Class, UObject *InOuter, FName Name, unsigned long Flags,
        UObject *Template, FOutputDevice *Error, UObject *SubobjectRoot, int);
};
__declspec(dllimport) extern FOutputDeviceError *GError;
extern UClass D_100151C8;

#pragma optimize("t", off)
void __fastcall func_10001670(FArray *self) {
    struct ArrayCleanup {
        FArray* target;
        ~ArrayCleanup() { target->~FArray(); }
    };
    ArrayCleanup cleanup = {self};
    int count = self->ArrayNum;
    if (count < 0) appFailAssert(D_1000D504, D_1000D3FC, 529);
    if (count > self->ArrayNum) appFailAssert(D_1000D514, D_1000D3FC, 530);
    self->Remove(0, count, 4);
}

C_10001770::~C_10001770(void) {
    int Count = ArrayNum;
    if (Count < 0) {
        appFailAssert(D_1000D504, D_1000D3FC, 0x211);
    }
    if (Count > ArrayNum) {
        appFailAssert(D_1000D514, D_1000D3FC, 0x212);
    }
    Remove(0, Count, 0x6c);
}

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

