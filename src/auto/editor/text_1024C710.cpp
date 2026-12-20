/* 1 function from 0x1024C710 to 0x1024C731, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class UVertMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_1024C710(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UVertMesh::StaticClass(), (UObject *&)Value, Outer);
}
