/* 1 function from 0x1023BD50 to 0x1023BD78, found by Ghidra. */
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

UClass *func_1023BD50(UObject *Src) {
    return Src && Src->IsA(UStructProperty::StaticClass()) ? (UClass *)Src : NULL;
}
