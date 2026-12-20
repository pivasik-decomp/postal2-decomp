/* 1 function from 0x1024C070 to 0x1024C098, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UAnimNotify_Script {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024C070(UObject *Src) {
    return Src && Src->IsA(UAnimNotify_Script::StaticClass()) ? (UClass *)Src : NULL;
}
