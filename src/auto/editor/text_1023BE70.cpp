/* 1 function from 0x1023BE70 to 0x1023BE8E, found by Ghidra. */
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

class UTexture {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_1023BE70(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(UTexture::StaticClass(), Outer, Name, ExactClass);
}
