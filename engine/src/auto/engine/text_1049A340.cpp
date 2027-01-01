/* 4 functions from 0x1049A340 to 0x1049A581, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 12 (0x1049A340) ---
namespace w4_tcc12_0x1049A340 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct UClass;
    struct __declspec(dllimport) UObject {
        UClass* GetClass() const;
    };
    UClass* gClass;
    void* gObj;
    struct D : UObject {
        void m() {
            try {
                gClass = GetClass();
                *(int*)((char*)gObj + 0x44) = 2;
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc12_0x1049A340");
                throw;
            }
        }
    };
    void (D::*p)() = &D::m;
}

// --- repacked from Worker 4 tcc Wave 12 (0x1049A400) ---
namespace w4_tcc12_0x1049A400 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct UClass;
    struct __declspec(dllimport) UObject {
        UClass* GetClass() const;
    };
    UClass* gClass;
    void* gObj;
    struct D : UObject {
        void m() {
            try {
                gClass = GetClass();
                *(int*)((char*)gObj + 0x44) = 1;
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc12_0x1049A400");
                throw;
            }
        }
    };
    void (D::*p)() = &D::m;
}

// --- repacked from Worker 4 tcc Wave 12 (0x1049A4C0) ---
namespace w4_tcc12_0x1049A4C0 {
    __declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
    struct UClass;
    struct __declspec(dllimport) UObject {
        UClass* GetClass() const;
    };
    UClass* gClass;
    void* gObj;
    struct D : UObject {
        void m() {
            try {
                gClass = GetClass();
                *(int*)((char*)gObj + 0x44) = 3;
            } catch (wchar_t* Err) {
                throw Err;
            } catch (...) {
                appUnwindf(L"%s", L"w4_tcc12_0x1049A4C0");
                throw;
            }
        }
    };
    void (D::*p)() = &D::m;
}
