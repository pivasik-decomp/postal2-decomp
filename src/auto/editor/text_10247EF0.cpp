/* 1 function from 0x10247EF0 to 0x10247F11, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class UPackage {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_10247EF0(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UPackage::StaticClass(), (UObject *&)Value, Outer);
}
