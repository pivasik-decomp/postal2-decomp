/* 1 function from 0x1028DAA0 to 0x1028DAC8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class AMover {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1028DAA0(UObject *Src) {
    return Src && Src->IsA(AMover::StaticClass()) ? (UClass *)Src : NULL;
}
