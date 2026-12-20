/* 1 function from 0x10247DD0 to 0x10247DEE, found by Ghidra. */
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

class USound {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10247DD0(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(USound::StaticClass(), Outer, Name, ExactClass);
}
