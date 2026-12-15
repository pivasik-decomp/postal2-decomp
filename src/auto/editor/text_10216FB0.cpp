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
