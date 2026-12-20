/* 1 function from 0x1024C3F0 to 0x1024C40E, found by Ghidra. */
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

class ALevelInfo {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1024C3F0(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(ALevelInfo::StaticClass(), Outer, Name, ExactClass);
}
