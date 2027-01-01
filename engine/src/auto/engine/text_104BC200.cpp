/* 6 functions from 0x104BC200 to 0x104BCCE0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x104BC6E0) ---
namespace rp_w19_104BC6E0 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
void __fastcall sub_104BC6E0(int a, int b);
void __fastcall fn_104BC6E0(int a, int b) {
    try {
        sub_104BC6E0(a, b);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn_104BC6E0");
        throw;
    }
}
}
