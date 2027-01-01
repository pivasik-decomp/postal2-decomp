/* 4 functions from 0x10462050 to 0x10462E35, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 63 (0x10462540) ---
namespace w63_10462540 {
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct __declspec(dllimport) FArray {
    void* Data;
    int ArrayNum;
    int ArrayMax;
    void Remove(int i, int n, int ElementSize);
};
struct Inner25 { ~Inner25(); };
struct Elem25 {
    char pad[0x10];
    Inner25 in;
    char pad2[0x28 - 0x10 - sizeof(Inner25)];
    ~Elem25() {}
};
struct Arr25 : FArray {
    void f_R25(int Index, int Count);
};
void Arr25::f_R25(int Index, int Count) {
    if (Index < 0) appFailAssert("a", "f", 0x210);
    if (Index > ArrayNum) appFailAssert("b", "f", 0x211);
    if (Index + Count > ArrayNum) appFailAssert("c", "f", 0x212);
    for (int i = Index; i < Index + Count; i++) {
        ((Elem25*)Data)[i].~Elem25();
    }
    Remove(Index, Count, sizeof(Elem25));
}
}
