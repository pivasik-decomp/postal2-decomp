/* 3 functions from 0x104E5420 to 0x104E5616, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x104E5420) ---
namespace w4_tcc10_0x104E5420 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct __declspec(dllimport) FArchive { int IsTrans(); };
    void helper(FArchive& Ar, void* V);
    FArchive& f(FArchive& Ar, void* V) {
        try {
            if (!Ar.IsTrans())
                helper(Ar, V);
            return Ar;
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"w4_tcc10_0x104E5420");
            throw;
        }
    }
}
