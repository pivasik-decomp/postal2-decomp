/* 1 function from 0x10216FB0 to 0x10216FCE, found by Ghidra. */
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

UClass *func_10216FB0(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObjectChecked(UClass::StaticClass(), Outer, Name, ExactClass);
}
