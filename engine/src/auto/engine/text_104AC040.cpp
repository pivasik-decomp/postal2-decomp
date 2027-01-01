/* 7 functions from 0x104AC040 to 0x104ACDA8, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 19 (0x104ACC30) ---
namespace rp_w19_104ACC30 {
extern "C" void __declspec(dllimport) appUnwindf(const wchar_t* Fmt, ...);
int __fastcall fn_104ACC30(int a, int b) {
    try {
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn_104ACC30");
        throw;
    }
}
}
// --- repacked from Worker 4 tcc Wave 39 (0x104AC0F0) ---
namespace w39_104AC0F0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    char pad[0x28];
    unsigned int flags1;
    char pad2[0x17c];
    unsigned int flags2;
    char pad3[0xbc];
    S* owner;
    char pad4[0x1a0];
    S* cached;
    S* fn() {
        try {
            if (!cached) {
                if (owner && !(owner->flags1 & 0x10) && !(owner->flags2 & 0x80))
                    cached = owner;
                else
                    cached = this;
            }
            return cached;
        }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
S* call_it(S* s) { return s->fn(); }
}

// --- repacked from Worker 4 tcc Wave 51 (0x104ACCD0) ---
namespace w51_104ACCD0 {
class __declspec(dllimport) UObject {
public:
    int IsA(class UClass*) const;
};
struct S {
    unsigned char pad[0x3ac];
    UObject* Obj;
    int __fastcall fn(int);
};
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
extern class UClass GCls;
int __fastcall S::fn(int) {
    try {
        if (Obj && Obj->IsA(&GCls)) return 1;
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"w51_104ACCD0");
        throw;
    }
}
}
