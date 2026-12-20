/* 1 function from 0x1024C6E0 to 0x1024C701, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class UStaticMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_1024C6E0(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UStaticMesh::StaticClass(), (UObject *&)Value, Outer);
}
