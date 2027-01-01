/* 8 functions from 0x104E1A10 to 0x104E28E0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 26 (0x104E1D70) ---
namespace w26_104E1D70 {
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

// --- repacked from Worker 4 tcc Wave 26 (0x104E1E10) ---
namespace w26_104E1E10 {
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
