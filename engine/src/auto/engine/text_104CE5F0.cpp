/* 2 functions from 0x104CE5F0 to 0x104CF5D0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x104CF530) ---
namespace w4_tcc10_0x104CF530 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct Cls {
        void m(int a0, int a1, int a2, int a3) {
            try {
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc10_0x104CF530");
                throw;
            }
        }
    };
    void (Cls::*p)(int, int, int, int) = &Cls::m;
}
