/* 5 functions from 0x104DC160 to 0x104DC3C4, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 30 (0x104DC320) ---
namespace w30_104DC320 {
struct FString {
    __declspec(dllimport) FString(const wchar_t*);
    __declspec(dllimport) ~FString();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct FArray {
    __declspec(dllimport) FArray();
    __declspec(dllimport) ~FArray();
    void* Data;
    int ArrayNum;
    int ArrayMax;
};
struct TArrB : public FArray {
    TArrB() : FArray() {}
    ~TArrB() {}
};
struct S4DC {
    int a;
    FString s;
    TArrB arr;
    S4DC(int inA, const wchar_t* str);
};
S4DC::S4DC(int inA, const wchar_t* str) : a(inA), s(str) {}
}
