/* 2 functions from 0x105DF510 to 0x105E0380, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 59 (0x105E0280) ---
namespace w59_105E0280 {
extern __declspec(dllimport) void __cdecl appUnwindf(const wchar_t* Fmt, ...);
struct UObject {
    __declspec(dllimport) unsigned long GetFlags() const;
    __declspec(dllimport) void ClearFlags(unsigned long F);
    __declspec(dllimport) void SetFlags(unsigned long F);
    __declspec(dllimport) int ConditionalDestroy();
};
struct S : public UObject {
    unsigned char pad[0x28];
    UObject* child;
    int f();
};
int S::f() {
    try {
        if (child && (child->GetFlags() & 2)) {
            ClearFlags(0x800000);
            if (child->ConditionalDestroy())
                return 1;
            SetFlags(0x800000);
        }
        return 0;
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"u");
        throw;
    }
}
}
