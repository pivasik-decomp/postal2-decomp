/* 7 functions from 0x104BAA20 to 0x104BB940, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x104BB890) ---
namespace rp_w19_104BB890 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
struct S {
    void sub1();
    void sub2();
    void fn_104BB890() {
        try {
            sub1();
            sub2();
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_104BB890");
            throw;
        }
    }
};
void (S::*pf_104BB890)() = &S::fn_104BB890;
}
