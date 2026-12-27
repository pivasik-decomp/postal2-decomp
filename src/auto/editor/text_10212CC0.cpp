/* 1 function from 0x10212CC0 to 0x10212D35, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_102B98E0[];
extern const char D_102BAEF4[];
extern const char D_102BAF00[];
extern const char D_102BAF14[];

class FArray {
public:
    void *Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void __thiscall Remove(int Index, int Count, int ElementSize);
};

class C_10212CC0 : public FArray {
public:
    void func_10212CC0(int Index, int Count);
};

#pragma optimize("s", on)
void C_10212CC0::func_10212CC0(int Index, int Count) {
    if (Index < 0) {
        appFailAssert(D_102BAEF4, D_102B98E0, 0x210);
    }
    if (Index > ArrayNum) {
        appFailAssert(D_102BAF00, D_102B98E0, 0x211);
    }
    if (Index + Count > ArrayNum) {
        appFailAssert(D_102BAF14, D_102B98E0, 0x212);
    }
    Remove(Index, Count, 4);
}
#pragma optimize("", on)
