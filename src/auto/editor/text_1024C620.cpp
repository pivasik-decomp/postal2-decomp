/* 1 function from 0x1024C620 to 0x1024C641, found by Ghidra. */
#include "common.h"

class UClass;
class UObject;
class UMeshAnimation {
public:
    __declspec(dllimport) static UClass * __cdecl StaticClass(void);
};
__declspec(dllimport) int __cdecl ParseObject(
    const wchar_t *Stream, const wchar_t *Match, UClass *Type, UObject *&DestRes, UObject *InParent);

int func_1024C620(const wchar_t *Stream, const wchar_t *Match, UMeshAnimation *&Value, UObject *Outer) {
    return ParseObject(Stream, Match, UMeshAnimation::StaticClass(), (UObject *&)Value, Outer);
}
