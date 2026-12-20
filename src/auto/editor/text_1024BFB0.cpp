/* 1 function from 0x1024BFB0 to 0x1024BFD8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class APlayerStart {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024BFB0(UObject *Src) {
    return Src && Src->IsA(APlayerStart::StaticClass()) ? (UClass *)Src : NULL;
}
