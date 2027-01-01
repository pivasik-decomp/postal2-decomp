/* 9 functions from 0x10501EF0 to 0x10502E70, found by Ghidra. */
#include "common.h"
// --- repacked from Worker 4 tcc Wave 39 (0x10502C30) ---
namespace w39_10502C30 {
__declspec(dllimport) void appUnwindf(const wchar_t*, ...);
struct Vec { float x, y, z; };
struct S {
    char pad[0xe0];
    Vec v1;
    Vec v2;
    char pad2[0x284];
    Vec d1;
    char pad3[0x24];
    Vec d2;
    void fn() {
        try { d1 = v1; d2 = v2; }
        catch (const wchar_t* Err) { throw Err; }
        catch (...) { appUnwindf(L"%s", L"fn"); throw; }
    }
};
void call_it(S* s) { s->fn(); }
}
