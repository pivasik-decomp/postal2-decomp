/* 1 function from 0x1100FA60 to 0x1100FA88, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UFloatProperty {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1100FA60(UObject *Src) {
    return Src && Src->IsA(UFloatProperty::StaticClass()) ? (UClass *)Src : NULL;
}
