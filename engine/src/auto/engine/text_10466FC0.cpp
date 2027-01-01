/* 5 functions from 0x10466FC0 to 0x104672D0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 11 (0x10466FC0) ---
namespace w4_tcc11_0x10466FC0 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct FArchive;
    void helper(FArchive& Ar, void* V);
    struct Base { void Serialize(FArchive& Ar); };
    struct D : Base {
        char pad[0x38 - 1];
        char m;
        void Serialize(FArchive& Ar) {
            try {
                Base::Serialize(Ar);
                helper(Ar, (char*)this + 0x38);
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc11_0x10466FC0");
                throw;
            }
        }
    };
    void (D::*p)(FArchive&) = &D::Serialize;
}

// --- repacked from Worker 4 tcc Wave 11 (0x10467080) ---
namespace w4_tcc11_0x10467080 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct FArchive;
    void helper(FArchive& Ar, void* V);
    struct Base { void Serialize(FArchive& Ar); };
    struct D : Base {
        char pad[0x38 - 1];
        char m;
        void Serialize(FArchive& Ar) {
            try {
                Base::Serialize(Ar);
                helper(Ar, (char*)this + 0x38);
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc11_0x10467080");
                throw;
            }
        }
    };
    void (D::*p)(FArchive&) = &D::Serialize;
}

// --- repacked from Worker 4 tcc Wave 11 (0x10467140) ---
namespace w4_tcc11_0x10467140 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct FArchive;
    void helper(FArchive& Ar, void* V);
    struct Base { void Serialize(FArchive& Ar); };
    struct D : Base {
        char pad[0x38 - 1];
        char m;
        void Serialize(FArchive& Ar) {
            try {
                Base::Serialize(Ar);
                helper(Ar, (char*)this + 0x38);
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc11_0x10467140");
                throw;
            }
        }
    };
    void (D::*p)(FArchive&) = &D::Serialize;
}

// --- repacked from Worker 4 tcc Wave 11 (0x10467200) ---
namespace w4_tcc11_0x10467200 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct FArchive;
    void helper(FArchive& Ar, void* V);
    struct Base { void Serialize(FArchive& Ar); };
    struct D : Base {
        char pad[0x38 - 1];
        char m;
        void Serialize(FArchive& Ar) {
            try {
                Base::Serialize(Ar);
                helper(Ar, (char*)this + 0x38);
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc11_0x10467200");
                throw;
            }
        }
    };
    void (D::*p)(FArchive&) = &D::Serialize;
}
