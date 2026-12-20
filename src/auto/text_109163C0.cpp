/* 1 function from 0x109163C0 to 0x109163D3, found by Ghidra. */
#include "common.h"

class FString {
public:
    __declspec(dllimport) FString &operator+=(const wchar_t *s);
};

class C_109163C0 {
public:
    int pad0;
    FString field;
    void func_109163C0(const wchar_t *s, int extra);
};

void C_109163C0::func_109163C0(const wchar_t *s, int extra) {
    field += s;
}
