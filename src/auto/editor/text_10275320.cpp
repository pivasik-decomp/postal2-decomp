/* 1 function from 0x10275320 to 0x10275348, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UBoolProperty {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10275320(UObject *Src) {
    return Src && Src->IsA(UBoolProperty::StaticClass()) ? (UClass *)Src : NULL;
}
