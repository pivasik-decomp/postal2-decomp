/* 13 functions from 0x10507050 to 0x10507F04, found by Ghidra. */
#include "common.h"


// --- repacked from Worker 4 tcc Wave 7 (0x10507100) ---
namespace rp_w7_10507100 {
__declspec(dllimport) void appUnwindf(const wchar_t* Fmt, ...);
struct __declspec(dllimport) FName {
    int Index;
    int operator==(const FName& Other) const;
};
struct __declspec(dllimport) UObject {
    const FName GetFName() const;
};
struct Obj : public UObject {
    char pad[0x2b8];
    UObject* Parent;
    int HasName(FName N) {
        try {
            if (N == GetFName()) return 1;
            if (Parent && N == Parent->GetFName()) return 1;
            return 0;
        } catch (wchar_t* Err) {
            throw Err;
        } catch (...) {
            appUnwindf(L"%s", L"Obj::HasName");
            throw;
        }
    }
};
}
extern "C" int trig_rp_w7_10507100(rp_w7_10507100::Obj* o, rp_w7_10507100::FName n) { return o->HasName(n); }

// --- repacked from Worker 4 tcc Wave 27 (0x10507210) ---
namespace w27_10507210 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
struct M80 { char pad[0x36c]; unsigned int flags; };
struct P1 {
    char pad[0x80];
    M80* m80;
    char pad2[0x2b4 - 0x84];
    unsigned int flags;
    void fn();
};
void P1::fn() {
    try {
        m80->flags &= ~0x100;
        flags |= 0x1000;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 40 (0x105073C0) ---
namespace w40_105073C0 {
void __fastcall f(char* s, int, void*) {
    try {
        for (int i = 0; i < *(int*)(s + 0x26c); i++)
            *(unsigned int*)((*(char***)(s + 0x268))[i] + 0x3c) |= 0x10;
        for (char* d = *(char**)(*(char**)(s + 0x80) + 0x414); d; d = *(char**)(d + 0x29c)) {
            for (int i = 0; i < *(int*)(d + 0x26c); i++) {
                char* e = (*(char***)(d + 0x268))[i];
                if (*(char**)(e + 0x30) == s)
                    *(unsigned int*)(e + 0x3c) |= 0x10;
            }
        }
    } catch (const wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"f");
        throw;
    }
}
}
