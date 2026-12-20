/* 1 function from 0x1022FF70 to 0x1022FF8E, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

class UObject {
public:
    __declspec(dllimport) static UObject * __cdecl StaticFindObjectChecked(
        UClass *Class, UObject *InOuter, const wchar_t *Name, int ExactClass);
};

class UEnum {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1022FF70(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObjectChecked(UEnum::StaticClass(), Outer, Name, ExactClass);
}
