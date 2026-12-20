/* 1 function from 0x1024BF70 to 0x1024BF98, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class AKActor {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024BF70(UObject *Src) {
    return Src && Src->IsA(AKActor::StaticClass()) ? (UClass *)Src : NULL;
}
