/* 1 function from 0x1024C030 to 0x1024C058, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class ATeleporter {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024C030(UObject *Src) {
    return Src && Src->IsA(ATeleporter::StaticClass()) ? (UClass *)Src : NULL;
}
