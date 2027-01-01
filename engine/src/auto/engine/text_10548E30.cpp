/* 3 functions from 0x10548E30 to 0x105497D0, found by Ghidra. */
#include "common.h"

// --- repacked from Worker 4 tcc Wave 62 (0x10548E30) ---
namespace w62_10548E30 {
typedef wchar_t TCHAR;
__declspec(dllimport) void __cdecl appUnwindf(const TCHAR* Fmt, ...);
extern "C" __declspec(dllimport) int GIsEditor;
extern "C" __declspec(dllimport) int GIsOpenGL;
__declspec(dllimport) void __cdecl appFailAssert(const char* Expr, const char* File, int Line);
struct Sub { virtual void v0(); };
struct Elem {
    int pad0;
    Sub sub;
    int pad1;
    int pad2;
    int val;
    int valid;
};
struct Obj { Elem e[1]; };
int __fastcall func_10548E30(Obj* self, int, int idx) {
    try {
        if (!GIsEditor && !GIsOpenGL)
            appFailAssert("a", "b", 0x46c);
        Elem* el = &self->e[idx];
        if (!el->valid)
            el->sub.v0();
        return el->val;
    } catch (TCHAR* Err) {
        throw Err;
    } catch (...) {
        appUnwindf(L"%s", L"x");
        throw;
    }
}
}
