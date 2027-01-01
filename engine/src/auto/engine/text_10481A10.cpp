/* 15 functions from 0x10481A10 to 0x10482960, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x104828A0) ---
namespace rp_w19_104828A0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
extern "C" __declspec(dllimport) wchar_t* appStrncpy(wchar_t* Dest, const wchar_t* Src, int MaxLen);
extern unsigned char* GPtr_104828A0;
struct S {
    void fn_104828A0(const wchar_t* Src) {
        try {
            appStrncpy((wchar_t*)(GPtr_104828A0 + 0xe01c), Src, 0x100);
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"fn_104828A0");
            throw;
        }
    }
};
void (S::*pf_104828A0)(const wchar_t*) = &S::fn_104828A0;
}
