/* 10 functions from 0x104B7AD0 to 0x104B8A06, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 23 (0x104B8450) ---
namespace w23_104B8450 {
extern "C" __declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct G1 {
    void base1();
    void wrap1();
};
void G1::wrap1() {
    try {
        base1();
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w23_104B8450");
        throw;
    }
}
}
