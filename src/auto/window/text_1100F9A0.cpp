/* 1 function from 0x1100F9A0 to 0x1100F9C8, found by Ghidra. */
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

UClass *func_1100F9A0(UObject *Src) {
    return Src && Src->IsA(UBoolProperty::StaticClass()) ? (UClass *)Src : NULL;
}
