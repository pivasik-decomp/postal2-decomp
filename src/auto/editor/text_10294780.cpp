/* 1 function from 0x10294780 to 0x102947A8, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) int __thiscall IsA(UClass *SomeBase) const;
};

class AZoneInfo {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10294780(UObject *Src) {
    return Src && Src->IsA(AZoneInfo::StaticClass()) ? (UClass *)Src : NULL;
}
