/* 1 function from 0x10275460 to 0x10275488, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UProperty {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10275460(UObject *Src) {
    return Src && Src->IsA(UProperty::StaticClass()) ? (UClass *)Src : NULL;
}
