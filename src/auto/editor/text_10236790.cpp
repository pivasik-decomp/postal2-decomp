/* 1 function from 0x10236790 to 0x102367B8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UStrProperty {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10236790(UObject *Src) {
    return Src && Src->IsA(UStrProperty::StaticClass()) ? (UClass *)Src : NULL;
}
