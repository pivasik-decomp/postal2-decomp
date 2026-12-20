/* 1 function from 0x10236710 to 0x10236738, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class ACamera {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10236710(UObject *Src) {
    return Src && Src->IsA(ACamera::StaticClass()) ? (UClass *)Src : NULL;
}
