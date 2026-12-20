/* 1 function from 0x10247E00 to 0x10247E1E, found by Ghidra. */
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

class UStaticMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

UClass *func_10247E00(UObject *Outer, const wchar_t *Name, int ExactClass) {
    return (UClass *)UObject::StaticFindObject(UStaticMesh::StaticClass(), Outer, Name, ExactClass);
}
