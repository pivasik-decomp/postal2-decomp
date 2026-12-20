/* 1 function from 0x10268610 to 0x1026862E, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) static UObject * __cdecl StaticFindObject(
        UClass *Class, UObject *InOuter, const wchar_t *Name, int ExactClass);
};

class UMaterial {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10268610(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(UMaterial::StaticClass(), Outer, Name, ExactClass);
}
