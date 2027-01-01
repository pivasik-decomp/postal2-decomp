/* 4 functions from 0x10497A70 to 0x10497E35, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 55 (0x10497BE0) ---
namespace w55_10497BE0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct S {
    unsigned char pad[0x29c];
    unsigned char a;
    unsigned char b;
    void h0();
    void h1();
    void h2();
    void f();
};
void S::f() {
    try {
        h0();
        if (a != b) {
            if (a) h1();
            else h2();
            b = a;
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}

// --- repacked from Worker 4 tcc Wave 60 (0x10497CC0) ---
namespace w60_10497CC0 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct Pawn {
    unsigned char pad[0x28];
    unsigned int flags;
    unsigned char pad2[0x270 - 0x2c];
    unsigned int b0 : 8;
    unsigned int b8 : 1;
    unsigned char b274;
    int check();
};
struct S {
    unsigned char pad[0x8c];
    Pawn* pawn;
    unsigned char pad2[0x9c - 0x90];
    Pawn* other;
    unsigned char pad3[0x268 - 0xa0];
    unsigned char b268;
    unsigned int b26c : 1;
    void base();
    void sync();
    void f();
};
void S::f() {
    try {
        base();
        if (pawn && pawn == other && !(pawn->flags & 0x10) && !pawn->check()) {
            if (pawn->b274 != b268) {
                pawn->b274 = b268;
                sync();
            }
            if (pawn->b8 != b26c) {
                pawn->b8 = b26c;
                sync();
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
