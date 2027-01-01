/* 8 functions from 0x10514FE0 to 0x10515D62, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 27 (0x10515CA0) ---
namespace w27_10515CA0 {
__declspec(dllimport) void __cdecl appUnwindf(const wchar_t*, ...);
int __stdcall fn(int) {
    try {
        return 0;
    } catch (wchar_t* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"fn");
        throw;
    }
}
}

__declspec(dllimport) void appUnwindf(const wchar_t*, ...);

// --- repacked from Worker 4 tcc Wave 46 (0x10515B90) ---
extern "C" void* __cdecl _h_104DC070(int);
namespace w46_10515B90 {
struct Actor { char pad[0x2ec]; unsigned int flags; char pad2[0x20]; float hp; int team; };
struct List { char pad[0xbc]; int* arr; int num; };
struct S { char pad[0x350]; int team; int f(List* l); };
int S::f(List* l) { try { for (int i = 0; i < l->num; i++) { Actor* a = (Actor*)_h_104DC070(l->arr[i]); if (a && (a->flags & 1) && a->team != team && a->hp > 0.0f) return 1; } return 0; } catch (wchar_t* Err) { throw Err; } catch (...) { appUnwindf(L"%s", L"w46_10515B90"); throw; } }
}
