/* 6 functions from 0x1055B6F0 to 0x1055C6A0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 55 (0x1055B6F0) ---
namespace w55_1055B6F0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char*, const char*, int);
struct Item {
    unsigned char pad[0x80];
    float v;
};
struct S {
    unsigned char pad[0x268];
    Item** Data;
    int Num;
    Item* f(float x);
};
Item* S::f(float x) {
    try {
        for (int i = 0; i < Num; i++) {
            Item* It = Data[i];
            if (It->v >= x) return It;
        }
        appFailAssert("a", "b", 0x82);
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
