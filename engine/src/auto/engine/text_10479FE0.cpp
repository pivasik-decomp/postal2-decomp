/* 7 functions from 0x10479FE0 to 0x1047AFE0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x10479FE0) ---
namespace rp_w19_10479FE0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct S {
    void sub1();
    void sub2();
    void fn_10479FE0() {
        try {
            sub1();
            sub2();
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_10479FE0");
            throw;
        }
    }
};
void (S::*pf_10479FE0)() = &S::fn_10479FE0;
}
