/* 1 function from 0x1024BF30 to 0x1024BF58, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class AFluidSurfaceInfo {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024BF30(UObject *Src) {
    return Src && Src->IsA(AFluidSurfaceInfo::StaticClass()) ? (UClass *)Src : NULL;
}
