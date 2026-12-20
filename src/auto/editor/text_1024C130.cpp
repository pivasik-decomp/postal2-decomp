/* 1 function from 0x1024C130 to 0x1024C158, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UTexture {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024C130(UObject *Src) {
    return Src && Src->IsA(UTexture::StaticClass()) ? (UClass *)Src : NULL;
}
