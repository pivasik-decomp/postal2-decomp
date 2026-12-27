/* 1 function from 0x10225EC0 to 0x10225FB8, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void __cdecl appFailAssert(const char *Expr, const char *File, int Line);
extern const char D_102B98E0[];
extern const char D_102BAEF4[];
extern const char D_102BAF00[];
extern const char D_102BAF14[];

class FString {
public:
    u32 pad[3];
    __declspec(dllimport) ~FString(void);
};

struct Elem_10225EC0 {
    u32 unk0;
    FString Str4;
    FString Str10;
};

class FArray {
public:
    Elem_10225EC0 *Data;
    int ArrayNum;
    int ArrayMax;
    __declspec(dllimport) void __thiscall Remove(int Index, int Count, int ElementSize);
};

class C_10225EC0 : public FArray {
public:
    void func_10225EC0(int Index, int Count);
};

void C_10225EC0::func_10225EC0(int Index, int Count) {
    if (Index < 0) appFailAssert(D_102BAEF4, D_102B98E0, 0x210);
    if (Index > ArrayNum) appFailAssert(D_102BAF00, D_102B98E0, 0x211);
    if (Index + Count > ArrayNum) appFailAssert(D_102BAF14, D_102B98E0, 0x212);
    for (int i = Index; i < Index + Count; i++) {
        Data[i].~Elem_10225EC0();
    }
    Remove(Index, Count, 0x1c);
}
