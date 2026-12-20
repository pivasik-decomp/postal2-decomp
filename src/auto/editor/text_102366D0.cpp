/* 1 function from 0x102366D0 to 0x102366F8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class AActor {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_102366D0(UObject *Src) {
    return Src && Src->IsA(AActor::StaticClass()) ? (UClass *)Src : NULL;
}
