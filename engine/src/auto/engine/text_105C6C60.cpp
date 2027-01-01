/* 6 functions from 0x105C6C60 to 0x105C7670, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 25 (0x105C6D90) ---
namespace w25_105C6D90 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct Item { int a, b, c, d, e; };
struct GType {
    char pad[0x1234];
    Item* Data;
    int Num;
    void Call(int a, int b, int x);
    void Finish();
};
extern GType* GPtr;
struct Cls {
    void fn(int x);
};
void Cls::fn(int x) {
    try {
        GType* g = GPtr;
        if (g && g->Num) {
            for (int i = 0; i < g->Num; i++) {
                g->Call(g->Data[i].a, g->Data[i].b, x);
            }
            g->Finish();
        }
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w25_105C6D90");
        throw;
    }
}
}
