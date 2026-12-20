/* 1 function from 0x102754E0 to 0x10275508, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UStruct {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_102754E0(UObject *Src) {
    return Src && Src->IsA(UStruct::StaticClass()) ? (UClass *)Src : NULL;
}
