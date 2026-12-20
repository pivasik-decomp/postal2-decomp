/* 1 function from 0x1021AFC0 to 0x1021AFDE, found by Ghidra. */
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

class ULevel {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1021AFC0(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(ULevel::StaticClass(), Outer, Name, ExactClass);
}
