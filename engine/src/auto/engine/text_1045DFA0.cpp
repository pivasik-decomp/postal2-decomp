/* 2 functions from 0x1045DFA0 to 0x1045E091, found by Ghidra. */
#include "common.h"

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x1045DFA0) ---
namespace w40_1045DFA0 {
int __fastcall f(char* s, int, char* target) {
    try {
        while (s) {
            if (s == target) return 1;
            s = *(char**)(s + 0x9c);
        }
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"f");
        throw;
    }
}
}
