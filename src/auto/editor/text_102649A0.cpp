/* 1 function from 0x102649A0 to 0x102649C8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UModel {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_102649A0(UObject *Src) {
    return Src && Src->IsA(UModel::StaticClass()) ? (UClass *)Src : NULL;
}
