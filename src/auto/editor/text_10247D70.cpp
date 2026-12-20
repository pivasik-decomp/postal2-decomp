/* 1 function from 0x10247D70 to 0x10247D8E, found by Ghidra. */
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

class UModel {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10247D70(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(UModel::StaticClass(), Outer, Name, ExactClass);
}
