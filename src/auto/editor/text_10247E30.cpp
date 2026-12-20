/* 1 function from 0x10247E30 to 0x10247E4E, found by Ghidra. */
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

class UTextBuffer {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10247E30(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(UTextBuffer::StaticClass(), Outer, Name, ExactClass);
}
