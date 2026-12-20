/* 1 function from 0x1100FB20 to 0x1100FB48, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UStructProperty {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1100FB20(UObject *Src) {
    return Src && Src->IsA(UStructProperty::StaticClass()) ? (UClass *)Src : NULL;
}
