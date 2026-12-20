/* 1 function from 0x1024C0F0 to 0x1024C118, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UStaticMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024C0F0(UObject *Src) {
    return Src && Src->IsA(UStaticMesh::StaticClass()) ? (UClass *)Src : NULL;
}
