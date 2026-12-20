/* 1 function from 0x1100F960 to 0x1100F988, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UArrayProperty {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1100F960(UObject *Src) {
    return Src && Src->IsA(UArrayProperty::StaticClass()) ? (UClass *)Src : NULL;
}
