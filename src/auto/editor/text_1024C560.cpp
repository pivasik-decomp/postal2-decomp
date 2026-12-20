/* 1 function from 0x1024C560 to 0x1024C581, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class UAnimNotify {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_1024C560(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UAnimNotify::StaticClass(), (UObject *&)Value, Outer);
}
