/* 1 function from 0x10275360 to 0x10275388, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UByteProperty {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10275360(UObject *Src) {
    return Src && Src->IsA(UByteProperty::StaticClass()) ? (UClass *)Src : NULL;
}
