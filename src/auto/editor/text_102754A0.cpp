/* 1 function from 0x102754A0 to 0x102754C8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class UState {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_102754A0(UObject *Src) {
    return Src && Src->IsA(UState::StaticClass()) ? (UClass *)Src : NULL;
}
