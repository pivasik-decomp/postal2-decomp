/* 1 function from 0x1024C5C0 to 0x1024C5E1, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class ULodMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_1024C5C0(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, ULodMesh::StaticClass(), (UObject *&)Value, Outer);
}
