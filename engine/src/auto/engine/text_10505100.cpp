/* 11 functions from 0x10505100 to 0x105060D0, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 37 (0x105051C0) ---
namespace w37_105051C0 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    char pad[0x2bc];
    int val;
    int get() {
        try { return val; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
int call_it(S* s) { return s->get(); }
}
