/* 1 function from 0x1023BE10 to 0x1023BE2E, found by Ghidra. */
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

class AActor {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1023BE10(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(AActor::StaticClass(), Outer, Name, ExactClass);
}
