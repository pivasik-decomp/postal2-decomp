/* 1 function from 0x1023BEA0 to 0x1023BEC1, found by Ghidra. */
#include "common.h"

class UClass {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
class UObject;
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

int func_1023BEA0(const wchar_t *Stream, const wchar_t *Match, UClass *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UClass::StaticClass(), (UObject *&)Value, Outer);
}
