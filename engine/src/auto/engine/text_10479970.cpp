/* 2 functions from 0x10479970 to 0x10479A46, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x10479970) ---
namespace w4_tcc10_0x10479970 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct Cls {
        void m(int a0) {
            try {
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc10_0x10479970");
                throw;
            }
        }
    };
    void (Cls::*p)(int) = &Cls::m;
}
