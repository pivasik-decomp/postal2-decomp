/* 1 function from 0x102262A0 to 0x102262B3, found by Ghidra. */
#include "common.h"

class FString {
public:
    __declspec(dllimport) FString &operator+=(const wchar_t *s);
};

class C_102262A0 {
public:
    int pad0;
    FString field;
    void func_102262A0(const wchar_t *s, int extra);
};

void C_102262A0::func_102262A0(const wchar_t *s, int extra) {
    field += s;
}
