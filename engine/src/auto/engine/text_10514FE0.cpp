/* 8 functions from 0x10514FE0 to 0x10515D62, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 27 (0x10515CA0) ---
namespace w27_10515CA0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
int __stdcall fn(int) {
    try {
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}
