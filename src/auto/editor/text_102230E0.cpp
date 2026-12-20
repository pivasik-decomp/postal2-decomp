/* 1 function from 0x102230E0 to 0x102230F5, found by Ghidra. */
#include "common.h"

class FString {
public:
    const wchar_t *Data;
    __declspec(dllimport) const wchar_t * operator*(void) const;
};
extern void __cdecl D_10201AFA(const wchar_t *s);

void func_102230E0(FString &s) {
    D_10201AFA(*s);
}
