/* 3 functions from 0x105345A0 to 0x10534778, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x105345A0) ---
namespace w26_105345A0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern int G_Val;
struct UObj {
    __declspec(dllimport) virtual void Destroy();
    void fn();
};
void UObj::fn() {
    try {
        G_Val = 0;
        UObj::Destroy();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}
