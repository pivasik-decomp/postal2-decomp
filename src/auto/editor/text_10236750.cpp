/* 1 function from 0x10236750 to 0x10236778, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class ATerrainInfo {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10236750(UObject *Src) {
    return Src && Src->IsA(ATerrainInfo::StaticClass()) ? (UClass *)Src : NULL;
}
