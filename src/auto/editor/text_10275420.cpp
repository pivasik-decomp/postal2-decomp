/* 1 function from 0x10275420 to 0x10275448, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UFunction {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10275420(UObject *Src) {
    return Src && Src->IsA(UFunction::StaticClass()) ? (UClass *)Src : NULL;
}
