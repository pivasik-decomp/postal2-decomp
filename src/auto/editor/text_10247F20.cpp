/* 1 function from 0x10247F20 to 0x10247F41, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class UTexture {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_10247F20(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UTexture::StaticClass(), (UObject *&)Value, Outer);
}
