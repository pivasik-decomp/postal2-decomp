/* 1 function from 0x1024C680 to 0x1024C6A1, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class USkeletalMesh {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_1024C680(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, USkeletalMesh::StaticClass(), (UObject *&)Value, Outer);
}
