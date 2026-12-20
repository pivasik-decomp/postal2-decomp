/* 1 function from 0x1023BCD0 to 0x1023BCF8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UMaterial {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1023BCD0(UObject *Src) {
    return Src && Src->IsA(UMaterial::StaticClass()) ? (UClass *)Src : NULL;
}
