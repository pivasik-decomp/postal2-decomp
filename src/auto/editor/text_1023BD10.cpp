/* 1 function from 0x1023BD10 to 0x1023BD38, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UObjectProperty {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1023BD10(UObject *Src) {
    return Src && Src->IsA(UObjectProperty::StaticClass()) ? (UClass *)Src : NULL;
}
