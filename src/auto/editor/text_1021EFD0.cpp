/* 1 function from 0x1021EFD0 to 0x1021EFF8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class ABrush {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1021EFD0(UObject *Src) {
    return Src && Src->IsA(ABrush::StaticClass()) ? (UClass *)Src : NULL;
}
