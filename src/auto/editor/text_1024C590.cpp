/* 1 function from 0x1024C590 to 0x1024C5B1, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class UFont {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_1024C590(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UFont::StaticClass(), (UObject *&)Value, Outer);
}
