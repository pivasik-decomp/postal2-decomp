/* 1 function from 0x1024BFF0 to 0x1024C018, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class AStaticMeshActor {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024BFF0(UObject *Src) {
    return Src && Src->IsA(AStaticMeshActor::StaticClass()) ? (UClass *)Src : NULL;
}
