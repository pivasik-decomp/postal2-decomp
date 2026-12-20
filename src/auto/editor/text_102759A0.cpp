/* 1 function from 0x102759A0 to 0x102759BE, found by Ghidra. */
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

class UStruct {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_102759A0(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObjectChecked(UStruct::StaticClass(), Outer, Name, ExactClass);
}
