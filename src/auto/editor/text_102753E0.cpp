/* 1 function from 0x102753E0 to 0x10275408, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UDelegateProperty {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_102753E0(UObject *Src) {
    return Src && Src->IsA(UDelegateProperty::StaticClass()) ? (UClass *)Src : NULL;
}
