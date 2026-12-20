/* 1 function from 0x1021BC50 to 0x1021BC6E, found by Ghidra. */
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

class UPackage {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1021BC50(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(UPackage::StaticClass(), Outer, Name, ExactClass);
}
