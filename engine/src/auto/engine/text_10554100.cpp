/* 2 functions from 0x10554100 to 0x10554203, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 62 (0x10554100) ---
namespace w62_10554100 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct Obj {
    int pad;
    int val;
};
void __fastcall func_10554100(Obj* self, int, int a, int* out, int c, int d, int e) {
    try {
        if (a != 0)
            appFailAssert("a", "b", 0x54e);
        if (d != 5)
            appFailAssert("c", "b", 0x54f);
        *out = self->val;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"x");
        throw;
    }
}
}
