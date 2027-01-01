/* 6 functions from 0x104968A0 to 0x10497810, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x10496E00) ---
namespace rp_w19_10496E00 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
void __fastcall sub_10496E00(int a, int b);
void __fastcall fn_10496E00(int a, int b) {
    try {
        sub_10496E00(a, b);
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn_10496E00");
        throw;
    }
}
}
