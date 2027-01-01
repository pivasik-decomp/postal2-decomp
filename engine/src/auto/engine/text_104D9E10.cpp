/* 9 functions from 0x104D9E10 to 0x104DAAE0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x104DA490) ---
namespace w26_104DA490 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
void fn() {
    try {
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}
