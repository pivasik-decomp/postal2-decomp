/* 10 functions from 0x104F6440 to 0x104F73AB, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 10 (0x104F6440) ---
namespace w4_tcc10_0x104F6440 {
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
            appUnwindf(L"%s", L"w4_tcc10_0x104F6440");
            throw;
        }
    }
}

// --- repacked from Worker 4 tcc Wave 10 (0x104F6500) ---
namespace w4_tcc10_0x104F6500 {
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
            appUnwindf(L"%s", L"w4_tcc10_0x104F6500");
            throw;
        }
    }
}

// --- repacked from Worker 4 tcc Wave 10 (0x104F65C0) ---
namespace w4_tcc10_0x104F65C0 {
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
            appUnwindf(L"%s", L"w4_tcc10_0x104F65C0");
            throw;
        }
    }
}

// --- repacked from Worker 4 tcc Wave 10 (0x104F6680) ---
namespace w4_tcc10_0x104F6680 {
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
            appUnwindf(L"%s", L"w4_tcc10_0x104F6680");
            throw;
        }
    }
}
