/* 1 function from 0x1024C740 to 0x1024C761, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

class UViewport {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};

int func_1024C740(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UViewport::StaticClass(), (UObject *&)Value, Outer);
}
