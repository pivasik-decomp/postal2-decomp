/* 1 function from 0x1101AB40 to 0x1101AB55, found by Ghidra. */
#include "common.h"

class FString {
public:
    const wchar_t *Data;
    __declspec(dllimport) const wchar_t * operator*(void) const;
};
extern void __cdecl D_110022AC(const wchar_t *s);

void func_1101AB40(FString &s) {
    D_110022AC(*s);
}
