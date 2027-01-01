/* 5 functions from 0x1050E7E0 to 0x1050F6F0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x1050F380) ---
namespace w4_tcc10_0x1050F380 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct Cls {
        void m(int a0) {
            try {
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc10_0x1050F380");
                throw;
            }
        }
    };
    void (Cls::*p)(int) = &Cls::m;
}
