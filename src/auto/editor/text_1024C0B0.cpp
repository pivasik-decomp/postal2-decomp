/* 1 function from 0x1024C0B0 to 0x1024C0D8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UPackage {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024C0B0(UObject *Src) {
    return Src && Src->IsA(UPackage::StaticClass()) ? (UClass *)Src : NULL;
}
