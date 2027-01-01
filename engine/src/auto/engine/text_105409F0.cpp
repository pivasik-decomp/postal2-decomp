/* 3 functions from 0x105409F0 to 0x10540E20, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 25 (0x105409F0) ---
namespace w25_105409F0 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FVec { float x, y, z; };
struct Cls;
void __cdecl notify(Cls* Self, FVec V, void* Target, int A, int B);
struct Cls {
    char pad0[0xe0];
    FVec Loc;
    char pad1[0x148 - 0xec];
    void* Target;
    void base_call(int A, int B, int C);
    void fn(int A, int B, int C);
};
void Cls::fn(int A, int B, int C) {
    try {
        base_call(A, B, C);
        if (Target) {
            notify(this, Loc, Target, A, B);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w25_105409F0");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 25 (0x10540AF0) ---
namespace w25_10540AF0 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct FVec { float x, y, z; };
struct Cls;
void __cdecl notify(Cls* Self, FVec V, void* Target, int A, int B);
struct Cls {
    char pad0[0xe0];
    FVec Loc;
    char pad1[0x148 - 0xec];
    void* Target;
    void base_call(int A, int B, int C);
    void fn(int A, int B, int C);
};
void Cls::fn(int A, int B, int C) {
    try {
        base_call(A, B, C);
        if (Target) {
            notify(this, Loc, Target, A, B);
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w25_10540AF0");
        throw;
    }
}
}
