/* 1 function from 0x1021CA50 to 0x1021CA78, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

UClass *func_1021CA50(UObject *Src) {
    return Src && Src->IsA(UClass::StaticClass()) ? (UClass *)Src : NULL;
}
