/* 8 functions from 0x105BEAB0 to 0x105BFA20, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x105BF6D0) ---
namespace w26_105BF6D0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct UObj {
    __declspec(dllimport) virtual void Destroy();
    void fn();
};
void UObj::fn() {
    try {
        UObj::Destroy();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}
