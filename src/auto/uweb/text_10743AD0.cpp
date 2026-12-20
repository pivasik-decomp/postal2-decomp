/* 1 function from 0x10743AD0 to 0x10743AE5, found by Ghidra. */
#include "common.h"

class FString {
public:
    const wchar_t *Data;
    __declspec(dllimport) const wchar_t * operator*(void) const;
};
extern void __cdecl D_1074114A(const wchar_t *s);

void func_10743AD0(FString &s) {
    D_1074114A(*s);
}
