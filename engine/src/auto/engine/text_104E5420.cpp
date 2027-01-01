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

// --- repacked from Worker 4 tcc Wave 63 (0x104E54E0) ---
namespace w63_104E54E0 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
#define GUARD try {
#define UNGUARD } catch (TCHAR* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"x"); throw; }
struct FArchive {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual FArchive& operator<<(int& V);
};
FArchive& __cdecl op_a3c0(FArchive& Ar, int& V);
FArchive& __cdecl op_a380(FArchive& Ar, int& V);
struct S15 {
    int f0, f4, f8, f0c, f10, f14, f18, f1c;
};
FArchive& __cdecl f_R15(FArchive& Ar, S15& S) {
    GUARD
    op_a3c0(Ar, S.f0) << S.f4 << S.f8;
    op_a3c0(op_a3c0(Ar, S.f0c), S.f10);
    op_a380(op_a3c0(Ar, S.f14), S.f1c);
    return Ar;
    UNGUARD
}
#undef GUARD
#undef UNGUARD
}
