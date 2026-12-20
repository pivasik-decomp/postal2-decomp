/* 1 function from 0x10247EC0 to 0x10247EE1, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class UMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_10247EC0(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UMesh::StaticClass(), (UObject *&)Value, Outer);
}
