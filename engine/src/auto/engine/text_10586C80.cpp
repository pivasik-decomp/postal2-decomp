/* 4 functions from 0x10586C80 to 0x10587AB0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x105875D0) ---
namespace w4_tcc10_0x105875D0 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct Cls {
        void m(int a0) {
            try {
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc10_0x105875D0");
                throw;
            }
        }
    };
    void (Cls::*p)(int) = &Cls::m;
}
