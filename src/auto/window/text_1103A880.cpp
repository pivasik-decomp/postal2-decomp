/* 1 function from 0x1103A880 to 0x1103A8F5, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_1104B740[];
extern const char D_1104BE04[];
extern const char D_1104BE10[];
extern const char D_1104BE24[];

class FArray {
public:
    void *Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void __thiscall Remove(int Index, int Count, int ElementSize);
};

class C_1103A880 : public FArray {
public:
    void func_1103A880(int Index, int Count);
};

#pragma optimize("s", on)
void C_1103A880::func_1103A880(int Index, int Count) {
    if (Index < 0) {
        appFailAssert(D_1104BE04, D_1104B740, 0x210);
    }
    if (Index > ArrayNum) {
        appFailAssert(D_1104BE10, D_1104B740, 0x211);
    }
    if (Index + Count > ArrayNum) {
        appFailAssert(D_1104BE24, D_1104B740, 0x212);
    }
    Remove(Index, Count, 4);
}
