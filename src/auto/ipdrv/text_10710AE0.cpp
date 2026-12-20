/* 1 function from 0x10710AE0 to 0x10710B55, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_107207D4[];
extern const char D_10721954[];
extern const char D_10721960[];
extern const char D_10721974[];

class FArray {
public:
    void *Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void __thiscall Remove(int Index, int Count, int ElementSize);
};

class C_10710AE0 : public FArray {
public:
    void func_10710AE0(int Index, int Count);
};

#pragma optimize("s", on)
void C_10710AE0::func_10710AE0(int Index, int Count) {
    if (Index < 0) {
        appFailAssert(D_10721954, D_107207D4, 0x210);
    }
    if (Index > ArrayNum) {
        appFailAssert(D_10721960, D_107207D4, 0x211);
    }
    if (Index + Count > ArrayNum) {
        appFailAssert(D_10721974, D_107207D4, 0x212);
    }
    Remove(Index, Count, 4);
}
