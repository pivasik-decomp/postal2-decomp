/* 1 function from 0x1090DED0 to 0x1090DEE5, found by Ghidra. */
#include "common.h"

class FString {
public:
    const wchar_t *Data;
    __declspec(dllimport) operator const wchar_t *(void) const;
};
extern void __cdecl D_1090146F(const wchar_t *s);

void func_1090DED0(FString &s) {
    D_1090146F(s);
}
