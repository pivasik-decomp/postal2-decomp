/* 6 functions from 0x104A9410 to 0x104AA390, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 37 (0x104A9410) ---
namespace w37_104A9410 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct S {
    char pad[0x80];
    int val;
    void set(int a) {
        try { val = a; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s, int a) { s->set(a); }
}
