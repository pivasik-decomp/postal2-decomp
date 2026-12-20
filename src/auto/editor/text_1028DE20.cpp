/* 1 function from 0x1028DE20 to 0x1028DE48, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class USkeletalMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1028DE20(UObject *Src) {
    return Src && Src->IsA(USkeletalMesh::StaticClass()) ? (UClass *)Src : NULL;
}
