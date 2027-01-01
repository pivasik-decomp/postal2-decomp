/* 4 functions from 0x104718E0 to 0x10472136, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 13 (0x104718E0) ---
namespace w4_tcc13_0x104718E0 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct D {
        int m(int a, int b) {
            try {
                return 1;
            } catch (wchar_t* Err) { throw Err; }
            catch (...) { appUnwindf(L"%s", L"w4_tcc13_0x104718E0"); throw; }
        }
    };
    int (D::*p)(int, int) = &D::m;
}

// --- repacked from Worker 4 tcc Wave 19 (0x10471BC0) ---
namespace rp_w19_10471BC0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
extern "C" __declspec(dllimport) wchar_t* appStrncpy(wchar_t* Dest, const wchar_t* Src, int MaxLen);
extern unsigned char* GPtr_10471BC0;
struct S {
    void fn_10471BC0(const wchar_t* Src) {
        try {
            appStrncpy((wchar_t*)(GPtr_10471BC0 + 0xe01c), Src, 0x100);
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_10471BC0");
            throw;
        }
    }
};
void (S::*pf_10471BC0)(const wchar_t*) = &S::fn_10471BC0;
}
